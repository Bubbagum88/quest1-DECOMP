package com.squareup.okhttp.internal.io;

import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.C05230gw;
import kotlin.C0AO;
import kotlin.C0AP;
import kotlin.InterfaceC05180gr;
import kotlin.InterfaceC05190gs;

/* loaded from: classes2.dex */
public interface FileSystem {
    public static final FileSystem SYSTEM = new FileSystem() { // from class: com.squareup.okhttp.internal.io.FileSystem.1
        @Override // com.squareup.okhttp.internal.io.FileSystem
        public InterfaceC05180gr appendingSink(File file) throws FileNotFoundException {
            try {
                if (file != null) {
                    return new C0AP(new FileOutputStream(file, true), new C05230gw());
                }
                throw AnonymousClass000.A0H("file == null");
            } catch (FileNotFoundException unused) {
                file.getParentFile().mkdirs();
                return new C0AP(new FileOutputStream(file, true), new C05230gw());
            }
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public InterfaceC05180gr sink(File file) throws FileNotFoundException {
            try {
                if (file != null) {
                    return new C0AP(new FileOutputStream(file), new C05230gw());
                }
                throw AnonymousClass000.A0H("file == null");
            } catch (FileNotFoundException unused) {
                file.getParentFile().mkdirs();
                return new C0AP(new FileOutputStream(file), new C05230gw());
            }
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public InterfaceC05190gs source(File file) throws FileNotFoundException {
            if (file != null) {
                return new C0AO(new FileInputStream(file), new C05230gw());
            }
            throw AnonymousClass000.A0H("file == null");
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public void delete(File file) throws IOException {
            if (!file.delete() && file.exists()) {
                throw AnonymousClass000.A0E(AnonymousClass000.A0T("failed to delete ", file));
            }
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public void deleteContents(File file) throws IOException {
            String strA0T;
            File[] fileArrListFiles = file.listFiles();
            if (fileArrListFiles != null) {
                for (File file2 : fileArrListFiles) {
                    if (file2.isDirectory()) {
                        deleteContents(file2);
                    }
                    if (!file2.delete()) {
                        strA0T = AnonymousClass000.A0T("failed to delete ", file2);
                    }
                }
                return;
            }
            strA0T = AnonymousClass000.A0T("not a readable directory: ", file);
            throw AnonymousClass000.A0E(strA0T);
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public boolean exists(File file) throws IOException {
            return file.exists();
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public void rename(File file, File file2) throws IOException {
            delete(file2);
            if (!file.renameTo(file2)) {
                throw AnonymousClass000.A0E(AnonymousClass000.A0R(file2, " to ", AnonymousClass000.A0d(file, "failed to rename ")));
            }
        }

        @Override // com.squareup.okhttp.internal.io.FileSystem
        public long size(File file) {
            return file.length();
        }
    };

    InterfaceC05180gr appendingSink(File file) throws FileNotFoundException;

    void delete(File file) throws IOException;

    void deleteContents(File file) throws IOException;

    boolean exists(File file) throws IOException;

    void rename(File file, File file2) throws IOException;

    InterfaceC05180gr sink(File file) throws FileNotFoundException;

    long size(File file);

    InterfaceC05190gs source(File file) throws FileNotFoundException;
}
