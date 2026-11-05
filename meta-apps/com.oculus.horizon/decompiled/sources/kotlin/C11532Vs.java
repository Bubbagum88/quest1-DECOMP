package kotlin;

import java.io.Serializable;

/* renamed from: X.2Vs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11532Vs extends C2WR implements Serializable {
    public static final long serialVersionUID = 1;
    public final boolean _cfgEmptyStringsAsObjects;
    public C2WN[] _constructorArguments;
    public AbstractC11592Wf _defaultCreator;
    public C2WN[] _delegateArguments;
    public AbstractC11592Wf _delegateCreator;
    public C2WC _delegateType;
    public AbstractC11592Wf _fromBooleanCreator;
    public AbstractC11592Wf _fromDoubleCreator;
    public AbstractC11592Wf _fromIntCreator;
    public AbstractC11592Wf _fromLongCreator;
    public AbstractC11592Wf _fromStringCreator;
    public C2WO _incompleteParameter;
    public final String _valueTypeDesc;
    public AbstractC11592Wf _withArgsCreator;

    public C11532Vs(C11562Vy c11562Vy, C2WC c2wc) {
        C2V1 c2v1 = C2V1.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT;
        this._cfgEmptyStringsAsObjects = AnonymousClass000.A1M(c2v1.getMask() & c11562Vy._deserFeatures);
        this._valueTypeDesc = c2wc.toString();
    }

    public static final C2Mu A00(C11532Vs c11532Vs, Throwable th) {
        while (th.getCause() != null) {
            th = th.getCause();
        }
        return th instanceof C2Mu ? (C2Mu) th : new C2Mu(C003303x.A0B("Instantiation of ", c11532Vs._valueTypeDesc, " value failed: ", th.getMessage()), th);
    }
}
