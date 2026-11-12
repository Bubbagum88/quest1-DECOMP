package X;

import java.io.File;
import java.io.IOException;

/* renamed from: X.0gy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceC12500gy {
    public static final InterfaceC12500gy A00 = new InterfaceC12500gy() { // from class: X.0gx
        @Override // X.InterfaceC12500gy
        public final void A3i(File file) throws IOException {
            if (file.delete() || !file.exists()) {
                return;
            }
            StringBuilder sb = new StringBuilder("failed to delete ");
            sb.append(file);
            throw new IOException(sb.toString());
        }

        @Override // X.InterfaceC12500gy
        public final void A3j(File file) throws IOException {
            File[] fileArrListFiles = file.listFiles();
            if (fileArrListFiles == null) {
                throw AnonymousClass000.A0T(AnonymousClass003.A0c("not a readable directory: ", file));
            }
            for (File file2 : fileArrListFiles) {
                if (file2.isDirectory()) {
                    A3j(file2);
                }
                if (!file2.delete()) {
                    throw AnonymousClass000.A0T(AnonymousClass003.A0c("failed to delete ", file2));
                }
            }
        }

        @Override // X.InterfaceC12500gy
        public final void AKW(File file, File file2) throws IOException {
            A3i(file2);
            if (file.renameTo(file2)) {
                return;
            }
            StringBuilder sb = new StringBuilder("failed to rename ");
            sb.append(file);
            sb.append(" to ");
            sb.append(file2);
            throw new IOException(sb.toString());
        }
    };

    void A3i(File file);

    void A3j(File file);

    void AKW(File file, File file2);
}
