package X;

import java.io.Serializable;

/* renamed from: X.1HX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HX extends C1HB implements Serializable {
    public static final long serialVersionUID = 1;
    public final boolean _cfgEmptyStringsAsObjects;
    public C02701Gy[] _constructorArguments;
    public AbstractC02891Ht _defaultCreator;
    public C02701Gy[] _delegateArguments;
    public AbstractC02891Ht _delegateCreator;
    public C0eJ _delegateType;
    public AbstractC02891Ht _fromBooleanCreator;
    public AbstractC02891Ht _fromDoubleCreator;
    public AbstractC02891Ht _fromIntCreator;
    public AbstractC02891Ht _fromLongCreator;
    public AbstractC02891Ht _fromStringCreator;
    public C02851Hp _incompleteParameter;
    public final String _valueTypeDesc;
    public AbstractC02891Ht _withArgsCreator;

    public C1HX(C01800wQ c01800wQ, C0eJ c0eJ) {
        this._cfgEmptyStringsAsObjects = c01800wQ.A0E(EnumC01810wR.A01);
        this._valueTypeDesc = c0eJ.toString();
    }

    public static final C0eH A00(C1HX c1hx, Throwable th) {
        while (th.getCause() != null) {
            th = th.getCause();
        }
        return th instanceof C0eH ? (C0eH) th : new C0eH(C00170Hu.A0D("Instantiation of ", c1hx._valueTypeDesc, " value failed: ", th.getMessage()), th);
    }
}
