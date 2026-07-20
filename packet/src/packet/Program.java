/** 
* 
* @author ahmed bahaa ahmed momtaz / bahaa.mohamed@org.sakarya.edu.tr
* @since 3 april 2024 - 6 april 2024
* <p> 
*  tum islemler ( klonlama ve analiz ) ayni sinifta yapildi .  
*  program command promot'ta ekran temizleme icin 276 inci satirdaki  clear()  metotu yorum olarak
*  guncelle!
*  
* </p> 
*/ 
package packet;
import org.eclipse.jgit.api.Git;
import org.eclipse.jgit.api.errors.GitAPIException;
import org.eclipse.jgit.lib.ObjectId;
import org.eclipse.jgit.lib.ObjectLoader;
import org.eclipse.jgit.lib.Repository;
import org.eclipse.jgit.lib.RepositoryBuilder;
import org.eclipse.jgit.revwalk.RevCommit;
import org.eclipse.jgit.revwalk.RevWalk;
import org.eclipse.jgit.treewalk.TreeWalk;
import java.util.regex.*;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.BufferedReader;
import java.io.FileReader;
import java.util.ArrayList;
import java.util.List;
import java.util.Scanner;


public class Program {
	public static String ClassName(File file) throws IOException {
        FileReader fileReader = new FileReader(file);
        BufferedReader bufferedReader = new BufferedReader(fileReader);

        Pattern classPattern = Pattern.compile("class\\s+([\\w$]+)\\s*");// sinif pattern bulma

        String className = null;
        String line;
        while ((line = bufferedReader.readLine()) != null) {
            Matcher matcher = classPattern.matcher(line);
            if (matcher.find()) {
                className = matcher.group(1);
                break; 
            }
        }

        bufferedReader.close();
        fileReader.close();

        return className;
    }
	public static int LOC(File file) throws IOException { // tum kod satir sayisi
	    int count = 0;
	    int empty =0;
	    FileReader fileReader = new FileReader(file);
	    BufferedReader bufferedReader = new BufferedReader(fileReader);

	    String line;
	    while ((line = bufferedReader.readLine()) != null) {
	        if (!line.trim().isEmpty()) {
	            count++;
	        }
	        if(line.trim().isEmpty())
	        {
	        	empty++;
	        }
	    }

	    bufferedReader.close();
	    fileReader.close();
	   

	    return count+empty;
	}

	public static int Codes(File file) throws IOException { //kod satir sayisi
	    int count = 0;
	    FileReader fileReader = new FileReader(file);
	    BufferedReader bufferedReader = new BufferedReader(fileReader);

	    String line;

	    //boolean tekyorum = false;
	    boolean cokyorum = false;
	    while ((line = bufferedReader.readLine()) != null) {
	        line = line.trim();

	        if (cokyorum) {
	           
	            int yorumsonu = line.indexOf("*/");
	            if (yorumsonu != -1) {
	                cokyorum = false;
	                line = line.substring(yorumsonu + 2).trim();
	            } else {
	                continue; 
	            }
	        }


	        int yorumIndex = line.indexOf("//");
	        if (yorumIndex != -1) {
	            line = line.substring(0, yorumIndex).trim();
	        }

	       
	        int startyorumIndex = line.indexOf("/*");
	        if (startyorumIndex != -1) {
	            int endCommentIndex = line.indexOf("*/", startyorumIndex);
	            if (endCommentIndex != -1) {
	                
	                line = line.substring(0, startyorumIndex) + line.substring(endCommentIndex + 2);
	            } else {
	                cokyorum = true;
	                line = line.substring(0, startyorumIndex);
	            }
	        }

	        
	        if (!line.isEmpty()) {
	            count++;
	        }
	    }

	    bufferedReader.close();
	    fileReader.close();

	    return count;
	}


	public static int JavaDoc(File file) throws IOException {
	    int count = 0;
	    FileReader fileReader = new FileReader(file);
	    BufferedReader bufferedReader = new BufferedReader(fileReader);

	    String line;
	   
	    boolean doc =false;
	    while ((line = bufferedReader.readLine()) != null) {
	        line = line.trim();
	        if (line.startsWith("*/")) doc =false;
	        if(doc) {
	        	 count++;
	        	 
	         }
	        if (line.startsWith("/**")) {
	        	
                doc =true;
            } 
          
	    }
	    bufferedReader.close();
	    fileReader.close();

	    return count;
	}

	  public static int Digeryorum(File file) throws IOException {// yorum satir sayisi
	        FileReader fileReader = new FileReader(file);
	        BufferedReader bufferedReader = new BufferedReader(fileReader);

	       
	        int count = 0;
	        boolean comment = false;
	        String line;
	        while ((line = bufferedReader.readLine()) != null) {
	        	if(line.contains("//"))count++;
	        	if(line.contains("*/"))comment = false;
	        	if(comment)
	        	{
	        		count++;
	        	}
	        	if(line.contains("/*")&&!line.contains("/**")) {
	        		comment = true;
	        	}
	        }

	        bufferedReader.close();
	        fileReader.close();

	        return count;
	    }
	public static int Fonksiyon(File file) throws IOException {// fonksiyon sayisi
        int count = 0;
        FileReader fileReader = new FileReader(file);
        BufferedReader bufferedReader = new BufferedReader(fileReader);

        String line;
        StringBuilder fileContent = new StringBuilder();
        while ((line = bufferedReader.readLine()) != null) {
            fileContent.append(line).append("\n");
        }

        
        Pattern pattern = Pattern.compile("(public|private|protected|static)\\s+([\\w\\<\\>\\[\\]]+\\s+)?[\\w]+\\s*\\(.*\\)\\s*\\{?");
        Matcher matcher = pattern.matcher(fileContent);

        while (matcher.find()) {
            count++;
        }

        bufferedReader.close();
        fileReader.close();

        return count;
    }
	public static void clear() {// ekran temizleme (sadece command prommtta derlenir)
	    try {
	    	if(System.getProperty("os.name").contains("Windows"))
	        new ProcessBuilder("cmd", "/c", "cls").inheritIO().start().waitFor();
	    	else Runtime.getRuntime().exec("clear");
	    	} catch (IOException | InterruptedException e) {

	    }
	}
	public static List<File> findJavaFiles(File directory) { // ozyenilemeli java dosya bulma
	    List<File> javaFiles = new ArrayList<>();
	    File[] files = directory.listFiles();
	    if (files != null) {
	        for (File file : files) {
	            if (file.isDirectory()) {
	                javaFiles.addAll(findJavaFiles(file)); 
	            } else if (file.getName().endsWith(".java")) {
	                javaFiles.add(file); 
	            }
	        }
	    }
	    return javaFiles;
	}


    public static void main(String[] args)throws IOException {
       // String repoURL = "https://github.com/mfadak/Odev1Ornek.git";
    	Scanner scanner = new Scanner(System.in);
    	System.out.println("please enter the git repositry url!");
    	
    	String repoURL = scanner.nextLine();
    	System.out.println("please enter the directory path!");
    	
   	String cloneDirectoryPath = scanner.nextLine();
   	scanner.close();
   //     String cloneDirectoryPath = "C:\\Users\\Ahmed_364\\Desktop\\desk2\\Ornek\\src\\pkt";
        File directory = new File(cloneDirectoryPath);

        try (Git git = Git.cloneRepository()// klonlama
                .setURI(repoURL)
                .setDirectory(new File(cloneDirectoryPath))
                .call()) {

            Repository repository = new RepositoryBuilder()
                    .setGitDir(new File(cloneDirectoryPath + "/.git"))
                    .build();

            try (RevWalk revWalk = new RevWalk(repository)) {// pull ve commit islemleri
                ObjectId head = repository.resolve("HEAD");
                RevCommit commit = revWalk.parseCommit(head);
                try (TreeWalk treeWalk = new TreeWalk(repository)) {
                    treeWalk.addTree(commit.getTree());
                    treeWalk.setRecursive(true);
                    while (treeWalk.next()) {
                        if (treeWalk.getPathString().endsWith(".java")) {
                            ObjectId objectId = treeWalk.getObjectId(0);
                            ObjectLoader loader = repository.open(objectId);
                            File file = new File(cloneDirectoryPath + "/" + treeWalk.getPathString());
                            try (FileOutputStream stream = new FileOutputStream(file)) {
                                loader.copyTo(stream);
                            }
                            System.out.println("indirildi: " + treeWalk.getPathString());
                        }
                    }
                }
            }

            System.out.println("Java dosyalari klonladi!");
         // clear();
            if(directory.isDirectory()) { //analiz asamasi 
            	
//            	File[] files = directory.listFiles((dir, name) -> name.endsWith(".java"));
            	
            	File files = new File(cloneDirectoryPath);
            	List<File> javaFiles = findJavaFiles(directory);
            	
            	if(files != null) 
            	{
            		for(File file:javaFiles) 
            		{
            			
            			if(ClassName(file)!= null) {// fonksiyon cagrma
            				System.out.println("Sinif : "+ClassName(file)+".java");
            			System.out.println("javadoc : " +JavaDoc(file));
            			System.out.println("Yorum satir sayisi : "+Digeryorum(file));
            			System.out.println("Kod satir sayisi : "+Codes(file));
            			System.out.println("LOC : "+LOC(file));
            			System.out.println("Fonksiyon Sayisi : "+Fonksiyon(file));
//            			double yg = (((JavaDoc(file)+Digeryorum(file))*0.8))/Fonksiyon(file);
//            			double yh = ((Codes(file)/Fonksiyon(file))*0.3);
            			double sapma = 80*(JavaDoc(file) +Digeryorum(file))/(Codes(file)*0.3)-100;
            			System.out.println("Yorum Sapma : %" + sapma );
            			System.out.println();
            			System.out.println("---------------------");
            			System.out.println();
            			}
            			
            		}
            	}
            
         
        }
        } catch (IOException | GitAPIException e) {// errorler tutma
            System.out.println("Failed to clone Java files: " + e.getMessage());
        }
       
    }
}

