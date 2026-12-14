package com.facebook.stetho.dumpapp.plugins;

import android.content.Context;
import android.os.Environment;
import com.facebook.stetho.dumpapp.ArgsHelper;
import com.facebook.stetho.dumpapp.DumpException;
import com.facebook.stetho.dumpapp.DumpUsageException;
import com.facebook.stetho.dumpapp.DumperContext;
import com.facebook.stetho.dumpapp.DumperPlugin;
import java.io.BufferedOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStream;
import java.io.PrintStream;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.zip.ZipEntry;
import java.util.zip.ZipOutputStream;

/* loaded from: classes.dex */
public class FilesDumperPlugin implements DumperPlugin {
    public final Context mContext;

    @Override // com.facebook.stetho.dumpapp.DumperPlugin
    public String getName() {
        return "files";
    }

    public FilesDumperPlugin(Context context) {
        this.mContext = context;
    }

    private void addFiles(ZipOutputStream zipOutputStream, byte[] bArr, File[] fileArr) throws IOException {
        for (File file : fileArr) {
            if (file.isDirectory()) {
                addFiles(zipOutputStream, bArr, file.listFiles());
            } else {
                String absolutePath = this.mContext.getFilesDir().getParentFile().getParentFile().getAbsolutePath();
                String absolutePath2 = file.getAbsolutePath();
                if (absolutePath2.startsWith(absolutePath)) {
                    absolutePath2 = absolutePath2.substring(absolutePath.length() + 1);
                }
                zipOutputStream.putNextEntry(new ZipEntry(absolutePath2));
                FileInputStream fileInputStream = new FileInputStream(file);
                while (true) {
                    try {
                        int read = fileInputStream.read(bArr);
                        if (read < 0) {
                            break;
                        } else {
                            zipOutputStream.write(bArr, 0, read);
                        }
                    } finally {
                        fileInputStream.close();
                    }
                }
            }
        }
    }

    private void doDownload(PrintStream printStream, Iterator<String> it) throws DumpUsageException {
        File file;
        File file2;
        String nextArg = ArgsHelper.nextArg(it, "Must specify output file or '-'");
        ArrayList arrayList = new ArrayList();
        while (it.hasNext()) {
            Context context = this.mContext;
            String next = it.next();
            if (next.startsWith("/")) {
                file2 = new File(next);
            } else {
                file2 = new File(context.getFilesDir().getParentFile(), next);
            }
            arrayList.add(file2);
        }
        try {
            OutputStream outputStream = printStream;
            if (!"-".equals(nextArg)) {
                if (nextArg.startsWith("/")) {
                    file = new File(nextArg);
                } else {
                    file = new File(Environment.getExternalStorageDirectory(), nextArg);
                }
                outputStream = new FileOutputStream(file);
            }
            ZipOutputStream zipOutputStream = new ZipOutputStream(new BufferedOutputStream(outputStream));
            try {
                byte[] bArr = new byte[2048];
                if (arrayList.size() > 0) {
                    addFiles(zipOutputStream, bArr, (File[]) arrayList.toArray(new File[arrayList.size()]));
                } else {
                    addFiles(zipOutputStream, bArr, this.mContext.getFilesDir().getParentFile().listFiles());
                }
                try {
                    zipOutputStream.close();
                } catch (IOException e) {
                    if (outputStream != null) {
                        outputStream.close();
                    }
                    throw e;
                }
            } finally {
            }
        } catch (IOException e2) {
            throw new RuntimeException(e2);
        }
    }

    @Override // com.facebook.stetho.dumpapp.DumperPlugin
    public void dump(DumperContext dumperContext) throws DumpException {
        Iterator<String> it = dumperContext.mArgs.iterator();
        String nextOptionalArg = ArgsHelper.nextOptionalArg(it, "");
        if ("ls".equals(nextOptionalArg)) {
            PrintStream printStream = dumperContext.mStdout;
            File parentFile = this.mContext.getFilesDir().getParentFile();
            if (parentFile.isDirectory()) {
                printDirectoryText(parentFile, "", printStream);
                return;
            }
            return;
        }
        if ("tree".equals(nextOptionalArg)) {
            printDirectoryVisual(this.mContext.getFilesDir().getParentFile(), 0, dumperContext.mStdout);
            return;
        }
        if ("download".equals(nextOptionalArg)) {
            doDownload(dumperContext.mStdout, it);
            return;
        }
        PrintStream printStream2 = dumperContext.mStdout;
        printStream2.println("Usage: dumpapp files <command> [command-options]");
        printStream2.println("       dumpapp files ls");
        printStream2.println("       dumpapp files tree");
        printStream2.println("       dumpapp files download <output.zip> [<path>...]");
        printStream2.println();
        printStream2.println("dumpapp files ls: List files similar to the ls command");
        printStream2.println();
        printStream2.println("dumpapp files tree: List files similar to the tree command");
        printStream2.println();
        printStream2.println("dumpapp files download: Fetch internal application storage");
        printStream2.println("    <output.zip>: Output location or '-' for stdout");
        printStream2.println("    <path>: Fetch only those paths named (directories fetch recursively)");
        if ("".equals(nextOptionalArg)) {
            return;
        }
        throw new DumpUsageException("Unknown command: " + nextOptionalArg);
    }

    public static void printDirectoryText(File file, String str, PrintStream printStream) {
        for (File file2 : file.listFiles()) {
            if (file2.isDirectory()) {
                printDirectoryText(file2, str + file2.getName() + "/", printStream);
            } else {
                printStream.println(str + file2.getName());
            }
        }
    }

    public static void printDirectoryVisual(File file, int i, PrintStream printStream) {
        for (File file2 : file.listFiles()) {
            for (int i2 = 0; i2 < i; i2++) {
                printStream.print("|   ");
            }
            printStream.print("+---");
            printStream.print(file2.getName());
            printStream.println();
            if (file2.isDirectory()) {
                printDirectoryVisual(file2, i + 1, printStream);
            }
        }
    }
}
