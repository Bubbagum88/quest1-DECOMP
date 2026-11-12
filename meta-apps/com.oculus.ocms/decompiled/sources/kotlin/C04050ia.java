package kotlin;

import com.facebook.acra.util.HttpRequestMultipart;
import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Preconditions;
import com.google.common.base.Throwables;
import com.google.common.collect.ImmutableSet;
import java.io.Closeable;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.ArrayDeque;

@Beta
@GwtIncompatible
/* renamed from: X.0ia, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04050ia {
    public static void A00(File file, File file2) throws Throwable {
        Preconditions.checkArgument(!file.equals(file2), "Source %s and destination %s must be different", file, file2);
        if (file.renameTo(file2)) {
            return;
        }
        Preconditions.checkArgument(!file.equals(file2), "Source %s and destination %s must be different", file, file2);
        Throwable th = null;
        ImmutableSet immutableSetA04 = ImmutableSet.A04(new EnumC04060ib[0]);
        InterfaceC04080id interfaceC04080id = C04070ic.A00;
        ArrayDeque arrayDeque = new ArrayDeque(4);
        try {
            FileInputStream fileInputStream = new FileInputStream(file);
            arrayDeque.addFirst(fileInputStream);
            FileOutputStream fileOutputStream = new FileOutputStream(file2, immutableSetA04.contains(EnumC04060ib.APPEND));
            arrayDeque.addFirst(fileOutputStream);
            byte[] bArr = new byte[HttpRequestMultipart.STREAM_BLOCK_SIZE];
            while (true) {
                int i = fileInputStream.read(bArr);
                if (i == -1) {
                    break;
                } else {
                    fileOutputStream.write(bArr, 0, i);
                }
            }
            while (!arrayDeque.isEmpty()) {
                Closeable closeable = (Closeable) arrayDeque.removeFirst();
                try {
                    closeable.close();
                } catch (Throwable th2) {
                    if (th == null) {
                        th = th2;
                    } else {
                        interfaceC04080id.A6k(closeable, th, th2);
                    }
                }
            }
            if (th != null) {
                Throwables.propagateIfPossible(th, IOException.class);
                throw AnonymousClass000.A0F(th);
            }
            if (file.delete()) {
                return;
            }
            boolean zDelete = file2.delete();
            StringBuilder sbA0U = AnonymousClass000.A0U();
            throw AnonymousClass000.A0D(!zDelete ? AnonymousClass000.A0N(file2, "Unable to delete ", sbA0U) : AnonymousClass000.A0N(file, "Unable to delete ", sbA0U));
        } catch (Throwable th3) {
            try {
                Throwables.propagateIfPossible(th3, IOException.class);
                throw new RuntimeException(th3);
            } catch (Throwable th4) {
                while (!arrayDeque.isEmpty()) {
                    Closeable closeable2 = (Closeable) arrayDeque.removeFirst();
                    try {
                        closeable2.close();
                    } catch (Throwable th5) {
                        interfaceC04080id.A6k(closeable2, th3, th5);
                    }
                }
            }
        }
    }
}
