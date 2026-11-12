package X;

import kotlinx.coroutines.CoroutineExceptionHandler;

/* renamed from: X.0pv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC17020pv {
    public static final void A00(Throwable th, InterfaceC31911fw interfaceC31911fw) {
        if (th instanceof C17040px) {
            th = ((C17040px) th).cause;
        }
        try {
            CoroutineExceptionHandler coroutineExceptionHandler = (CoroutineExceptionHandler) interfaceC31911fw.A5E(CoroutineExceptionHandler.A00);
            if (coroutineExceptionHandler != null) {
                coroutineExceptionHandler.AAg(th);
                return;
            }
        } catch (Throwable th2) {
            if (th != th2) {
                RuntimeException runtimeExceptionA0e = AnonymousClass000.A0e("Exception while trying to handle coroutine exception", th2);
                AbstractC15620n0.A01(runtimeExceptionA0e, th);
                th = runtimeExceptionA0e;
            }
        }
        AbstractC12380gl.A00(th, interfaceC31911fw);
    }
}
