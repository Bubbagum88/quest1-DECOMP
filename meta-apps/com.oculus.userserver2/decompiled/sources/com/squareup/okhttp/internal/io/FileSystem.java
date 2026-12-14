package com.squareup.okhttp.internal.io;

import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0141Zv;
import kotlin.C0143Zz;
import kotlin.InterfaceC0124Wq;
import kotlin.YA;
import kotlin.ZG;

/* loaded from: classes2.dex */
public interface FileSystem {
    public static final FileSystem SYSTEM = new FileSystem() { // from class: com.squareup.okhttp.internal.io.FileSystem.1
        @Override // com.squareup.okhttp.internal.io.FileSystem
        public YA appendingSink(File file) throws FileNotFoundException {
            try {
                if (file != null) {
                    return new C0143Zz(new FileOutputStream(file, true), new ZG());
                }
                throw AnonymousClass00.A08("file == null");
            } catch (FileNotFoundException unused) {
                file.getParentFile().mkdirs();
                return new C0143Zz(new FileOutputStream(file, true), new ZG());
            }
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public YA sink(File file) throws FileNotFoundException {
            try {
                if (file != null) {
                    return new C0143Zz(new FileOutputStream(file), new ZG());
                }
                throw AnonymousClass00.A08("file == null");
            } catch (FileNotFoundException unused) {
                file.getParentFile().mkdirs();
                return new C0143Zz(new FileOutputStream(file), new ZG());
            }
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public InterfaceC0124Wq source(File file) throws FileNotFoundException {
            if (file != null) {
                return new C0141Zv(new FileInputStream(file), new ZG());
            }
            throw AnonymousClass00.A08("file == null");
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public void delete(File file) throws IOException {
            if (!file.delete() && file.exists()) {
                throw C0122Wf.A05(C0122Wf.A0B("failed to delete ", file));
            }
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public void deleteContents(File file) throws IOException {
            String A0B;
            File[] listFiles = file.listFiles();
            if (listFiles != null) {
                for (File file2 : listFiles) {
                    if (file2.isDirectory()) {
                        deleteContents(file2);
                    }
                    if (!file2.delete()) {
                        A0B = C0122Wf.A0B("failed to delete ", file2);
                    }
                }
                return;
            }
            A0B = C0122Wf.A0B("not a readable directory: ", file);
            throw C0122Wf.A05(A0B);
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public boolean exists(File file) throws IOException {
            return file.exists();
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public void rename(File file, File file2) throws IOException {
            delete(file2);
            if (file.renameTo(file2)) {
                return;
            }
            StringBuilder A0N = AnonymousClass00.A0N("failed to rename ");
            A0N.append(file);
            A0N.append(" to ");
            throw C0122Wf.A05(AnonymousClass00.A0F(file2, A0N));
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public long size(File file) {
            return file.length();
        }
    };

    YA appendingSink(File file) throws FileNotFoundException;

    void delete(File file) throws IOException;

    void deleteContents(File file) throws IOException;

    boolean exists(File file) throws IOException;

    void rename(File file, File file2) throws IOException;

    YA sink(File file) throws FileNotFoundException;

    long size(File file);

    InterfaceC0124Wq source(File file) throws FileNotFoundException;
}
