package X;

/* renamed from: X.00o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC001000o extends AnonymousClass025 implements AnonymousClass097, InterfaceC004703n {
    public AbstractC001000o(Class cls, Object obj) {
        super(cls, obj, "classSimpleName", "getClassSimpleName(Ljava/lang/Object;)Ljava/lang/String;", 1);
    }

    @Override // X.AnonymousClass097
    public final Object invoke() {
        return this.receiver.getClass().getSimpleName();
    }
}
