package com.facebook.file.zip;

import java.io.BufferedOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStream;
import java.net.URI;
import java.util.zip.ZipEntry;
import java.util.zip.ZipOutputStream;

/* loaded from: classes.dex */
public class ZipHelper {
    public static boolean shouldZipDirectory(File file) {
        return file.isDirectory() && file.list().length > 1;
    }

    public static File getCompressedFile(File file, String str) {
        if (!file.isDirectory()) {
            return null;
        }
        File file2 = new File(file.getParent(), file.getName() + str);
        try {
            BufferedOutputStream bufferedOutputStream = new BufferedOutputStream(new FileOutputStream(file2), 262144);
            try {
                zipDirectory(file, bufferedOutputStream);
                bufferedOutputStream.close();
                return file2;
            } catch (Throwable th) {
                try {
                    bufferedOutputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException unused2) {
            file2.delete();
            return null;
        }
    }

    private static void addFileToZip(File file, String str, ZipOutputStream zipOutputStream) throws IOException {
        try {
            FileInputStream fileInputStream = new FileInputStream(new File(file, str));
            try {
                byte[] bArr = new byte[1024];
                zipOutputStream.putNextEntry(new ZipEntry(str));
                while (true) {
                    int i = fileInputStream.read(bArr);
                    if (i > 0) {
                        zipOutputStream.write(bArr, 0, i);
                    } else {
                        fileInputStream.close();
                        return;
                    }
                }
            } catch (Throwable th) {
                try {
                    fileInputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } finally {
            zipOutputStream.closeEntry();
        }
    }

    private static void addDirectoryToZip(File file, String str, ZipOutputStream zipOutputStream) throws IOException {
        File absoluteFile = new File(file, str).getAbsoluteFile();
        URI uri = file.toURI();
        for (String str2 : absoluteFile.list()) {
            File file2 = new File(absoluteFile, str2);
            if (file2.exists()) {
                String path = uri.relativize(file2.toURI()).getPath();
                if (file2.isFile()) {
                    addFileToZip(file, path, zipOutputStream);
                } else if (file2.isDirectory()) {
                    addDirectoryToZip(file, path, zipOutputStream);
                }
            }
        }
    }

    public static void zipDirectory(File file, OutputStream outputStream) throws IOException {
        ZipOutputStream zipOutputStream = new ZipOutputStream(outputStream);
        try {
            addDirectoryToZip(file, ".", zipOutputStream);
            zipOutputStream.flush();
            zipOutputStream.finish();
            zipOutputStream.close();
        } catch (Throwable th) {
            try {
                zipOutputStream.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    public static void deleteDirectory(File file) {
        if (file.isDirectory()) {
            String[] list = file.list();
            if (list != null) {
                for (String str : list) {
                    File file2 = new File(file, str);
                    if (file2.isDirectory()) {
                        deleteDirectory(file2);
                    } else {
                        file2.delete();
                    }
                }
            }
            file.delete();
        }
    }
}
