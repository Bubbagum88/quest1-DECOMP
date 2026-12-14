package X;

/* renamed from: X.08T, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C08T extends C0LL implements C0bI {
    public static final long serialVersionUID = -3581199092426900829L;
    public volatile transient String A00;

    public abstract String A0O();

    @Override // X.C0bI
    public final void A7K(C0MM c0mm, AbstractC02170Ka abstractC02170Ka) {
        c0mm.A0Z(A0O());
    }

    @Override // X.C0bI
    public final void A7L(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy) {
        abstractC04080Zy.A04(c0mm, this);
        A7K(c0mm, abstractC02170Ka);
        abstractC04080Zy.A07(c0mm, this);
    }

    public C08T(Class cls, Object obj, Object obj2, int i, boolean z) {
        super(cls, obj, obj2, i, z);
    }
}
