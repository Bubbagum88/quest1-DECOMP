package X;

/* renamed from: X.1dm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC30761dm {
    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;T:Ljava/lang/Object;>(LX/2O2<-TR;-LX/0qF<-TT;>;+Ljava/lang/Object;>;TR;LX/0qF<-TT;>;)V */
    public static final void A00(Object obj, InterfaceC17170qF interfaceC17170qF, C2O2 c2o2) {
        try {
            AbstractC32001g6.A00(C2RN.A00, AbstractC29551be.A02(AbstractC29551be.A01(obj, interfaceC17170qF, c2o2)));
        } catch (Throwable th) {
            th = th;
            if (th instanceof C17040px) {
                th = ((C17040px) th).cause;
            }
            C12060fs.A0P(th, 0);
            interfaceC17170qF.AKw(new C15940ni(th));
            throw th;
        }
    }
}
