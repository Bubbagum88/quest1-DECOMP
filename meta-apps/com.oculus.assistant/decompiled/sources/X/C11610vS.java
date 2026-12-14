package X;

import java.util.LinkedList;

/* renamed from: X.0vS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11610vS {
    public static final LinkedList A00 = new LinkedList();

    public static synchronized void A00(byte[] bArr) {
        synchronized (C11610vS.class) {
            LinkedList linkedList = A00;
            if (linkedList.size() < 20) {
                linkedList.add(bArr);
            }
        }
    }
}
