package X;

/* renamed from: X.1Fq, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Fq extends C0eH {
    public static final long serialVersionUID = 1;
    public final Class _targetType;
    public final Object _value;

    public C1Fq(C01600vU c01600vU, Class cls, Object obj, String str) {
        super(c01600vU, str);
        this._value = obj;
        this._targetType = cls;
    }

    public static C1Fq A02(C0eT c0eT, Class cls, Object obj, String str) {
        return new C1Fq(c0eT.A0M(), cls, obj, str);
    }
}
