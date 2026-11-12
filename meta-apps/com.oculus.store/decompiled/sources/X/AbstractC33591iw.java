package X;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.1iw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC33591iw {
    public static <T> ListenableFuture<T> A00(InterfaceC34491kj<T> interfaceC34491kj) {
        C33581iv<T> c33581iv = new C33581iv<>();
        C33571iu<T> c33571iu = new C33571iu<>(c33581iv);
        c33581iv.A00 = c33571iu;
        c33581iv.A02 = interfaceC34491kj.getClass();
        try {
            Object objA28 = interfaceC34491kj.A28(c33581iv);
            if (objA28 != null) {
                c33581iv.A02 = objA28;
                return c33571iu;
            }
        } catch (Exception e) {
            c33571iu.A00.A06(e);
        }
        return c33571iu;
    }
}
