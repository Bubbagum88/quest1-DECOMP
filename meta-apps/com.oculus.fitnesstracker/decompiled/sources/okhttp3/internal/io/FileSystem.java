package okhttp3.internal.io;

import X.AnonymousClass000;
import X.C06910gm;
import java.io.File;
import java.io.FileNotFoundException;
import okio.Okio;
import okio.Sink;
import okio.Source;

/* loaded from: classes2.dex */
public interface FileSystem {
    public static final FileSystem SYSTEM = new FileSystem() { // from class: okhttp3.internal.io.FileSystem.1
        @Override // okhttp3.internal.io.FileSystem
        public Sink appendingSink(File file) {
            try {
                return Okio.appendingSink(file);
            } catch (FileNotFoundException unused) {
                file.getParentFile().mkdirs();
                return Okio.appendingSink(file);
            }
        }

        @Override // okhttp3.internal.io.FileSystem
        public void delete(File file) {
            if (!file.delete() && file.exists()) {
                throw C06910gm.A0Y(AnonymousClass000.A0O("failed to delete ", file));
            }
        }

        @Override // okhttp3.internal.io.FileSystem
        public void deleteContents(File file) {
            String A0O;
            File[] listFiles = file.listFiles();
            if (listFiles != null) {
                for (File file2 : listFiles) {
                    if (file2.isDirectory()) {
                        deleteContents(file2);
                    }
                    if (!file2.delete()) {
                        A0O = AnonymousClass000.A0O("failed to delete ", file2);
                    }
                }
                return;
            }
            A0O = AnonymousClass000.A0O("not a readable directory: ", file);
            throw C06910gm.A0Y(A0O);
        }

        @Override // okhttp3.internal.io.FileSystem
        public boolean exists(File file) {
            return file.exists();
        }

        @Override // okhttp3.internal.io.FileSystem
        public void rename(File file, File file2) {
            delete(file2);
            if (file.renameTo(file2)) {
                return;
            }
            StringBuilder A0h = AnonymousClass000.A0h("failed to rename ");
            A0h.append(file);
            throw C06910gm.A0Y(C06910gm.A0j(file2, " to ", A0h));
        }

        @Override // okhttp3.internal.io.FileSystem
        public Sink sink(File file) {
            try {
                return Okio.sink(file);
            } catch (FileNotFoundException unused) {
                file.getParentFile().mkdirs();
                return Okio.sink(file);
            }
        }

        @Override // okhttp3.internal.io.FileSystem
        public long size(File file) {
            return file.length();
        }

        @Override // okhttp3.internal.io.FileSystem
        public Source source(File file) {
            return Okio.source(file);
        }
    };

    Sink appendingSink(File file);

    void delete(File file);

    void deleteContents(File file);

    boolean exists(File file);

    void rename(File file, File file2);

    Sink sink(File file);

    long size(File file);

    Source source(File file);
}
