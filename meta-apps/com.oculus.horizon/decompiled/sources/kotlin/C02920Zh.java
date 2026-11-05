package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableSet;
import java.io.Closeable;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.ArrayDeque;

@Beta
@GwtIncompatible
/* renamed from: X.0Zh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02920Zh {
    public static void A00(File file, File file2) throws Throwable {
        Preconditions.checkArgument(!file.equals(file2), "Source %s and destination %s must be different", file, file2);
        if (file.renameTo(file2)) {
            return;
        }
        Preconditions.checkArgument(!file.equals(file2), "Source %s and destination %s must be different", file, file2);
        Throwable th = null;
        ImmutableSet immutableSetA03 = ImmutableSet.A03(new EnumC02930Zi[0]);
        C0Zo c0Zo = C0Zn.A00;
        ArrayDeque arrayDeque = new ArrayDeque(4);
        try {
            FileInputStream fileInputStream = new FileInputStream(file);
            arrayDeque.addFirst(fileInputStream);
            FileOutputStream fileOutputStream = new FileOutputStream(file2, immutableSetA03.contains(EnumC02930Zi.APPEND));
            arrayDeque.addFirst(fileOutputStream);
            byte[] bArr = new byte[8192];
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
                        c0Zo.A8a(closeable, th, th2);
                    }
                }
            }
            if (th == null) {
                if (file.delete()) {
                    return;
                }
                boolean zDelete = file2.delete();
                StringBuilder sbA0b = AnonymousClass000.A0b();
                throw AnonymousClass000.A0E(!zDelete ? AnonymousClass000.A0R(file2, "Unable to delete ", sbA0b) : AnonymousClass000.A0R(file, "Unable to delete ", sbA0b));
            }
            if (IOException.class.isInstance(th)) {
                throw ((Throwable) IOException.class.cast(th));
            }
            if (!(th instanceof RuntimeException) && !(th instanceof Error)) {
                throw AnonymousClass000.A0G(th);
            }
            throw th;
        } catch (Throwable th3) {
            try {
                if (IOException.class.isInstance(th3)) {
                    throw ((Throwable) IOException.class.cast(th3));
                }
                if (!(th3 instanceof RuntimeException) && !(th3 instanceof Error)) {
                    throw new RuntimeException(th3);
                }
                throw th3;
            } catch (Throwable th4) {
                while (!arrayDeque.isEmpty()) {
                    Closeable closeable2 = (Closeable) arrayDeque.removeFirst();
                    try {
                        closeable2.close();
                    } catch (Throwable th5) {
                        c0Zo.A8a(closeable2, th3, th5);
                    }
                }
            }
        }
    }
}
