package com.squareup.okhttp.internal.io;

import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.C0Ge;
import kotlin.C0Gf;
import kotlin.C0YB;
import kotlin.C0YC;
import kotlin.C0YD;

/* loaded from: classes.dex */
public interface FileSystem {
    public static final FileSystem SYSTEM = new FileSystem() { // from class: com.squareup.okhttp.internal.io.FileSystem.1
        @Override // com.squareup.okhttp.internal.io.FileSystem
        public C0YD appendingSink(File file) throws FileNotFoundException {
            try {
                if (file != null) {
                    return new C0Gf(new FileOutputStream(file, true), new C0YB());
                }
                throw AnonymousClass000.A0G("file == null");
            } catch (FileNotFoundException unused) {
                file.getParentFile().mkdirs();
                return new C0Gf(new FileOutputStream(file, true), new C0YB());
            }
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public C0YD sink(File file) throws FileNotFoundException {
            try {
                if (file != null) {
                    return new C0Gf(new FileOutputStream(file), new C0YB());
                }
                throw AnonymousClass000.A0G("file == null");
            } catch (FileNotFoundException unused) {
                file.getParentFile().mkdirs();
                return new C0Gf(new FileOutputStream(file), new C0YB());
            }
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public C0YC source(File file) throws FileNotFoundException {
            if (file != null) {
                return new C0Ge(new FileInputStream(file), new C0YB());
            }
            throw AnonymousClass000.A0G("file == null");
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public void delete(File file) throws IOException {
            if (!file.delete() && file.exists()) {
                throw AnonymousClass000.A0D(AnonymousClass000.A0P("failed to delete ", file));
            }
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public void deleteContents(File file) throws IOException {
            String strA0P;
            File[] fileArrListFiles = file.listFiles();
            if (fileArrListFiles != null) {
                for (File file2 : fileArrListFiles) {
                    if (file2.isDirectory()) {
                        deleteContents(file2);
                    }
                    if (!file2.delete()) {
                        strA0P = AnonymousClass000.A0P("failed to delete ", file2);
                    }
                }
                return;
            }
            strA0P = AnonymousClass000.A0P("not a readable directory: ", file);
            throw AnonymousClass000.A0D(strA0P);
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public boolean exists(File file) throws IOException {
            return file.exists();
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public void rename(File file, File file2) throws IOException {
            delete(file2);
            if (!file.renameTo(file2)) {
                throw AnonymousClass000.A0D(AnonymousClass000.A0N(file2, " to ", AnonymousClass000.A0W(file, "failed to rename ")));
            }
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public long size(File file) {
            return file.length();
        }
    };

    C0YD appendingSink(File file) throws FileNotFoundException;

    void delete(File file) throws IOException;

    void deleteContents(File file) throws IOException;

    boolean exists(File file) throws IOException;

    void rename(File file, File file2) throws IOException;

    C0YD sink(File file) throws FileNotFoundException;

    long size(File file);

    C0YC source(File file) throws FileNotFoundException;
}
