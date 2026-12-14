package X;

import java.io.Serializable;

/* renamed from: X.1AA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1AA extends C1Ak implements Serializable {
    public static final long serialVersionUID = 1;
    public final boolean _cfgEmptyStringsAsObjects;
    public C13981Au[] _constructorArguments;
    public C1AM _defaultCreator;
    public C13981Au[] _delegateArguments;
    public C1AM _delegateCreator;
    public C1AR _delegateType;
    public C1AM _fromBooleanCreator;
    public C1AM _fromDoubleCreator;
    public C1AM _fromIntCreator;
    public C1AM _fromLongCreator;
    public C1AM _fromStringCreator;
    public C13901Ae _incompleteParameter;
    public final String _valueTypeDesc;
    public C1AM _withArgsCreator;

    public C1AA(C13941An c13941An, C1AR c1ar) {
        C18z c18z = C18z.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT;
        this._cfgEmptyStringsAsObjects = AnonymousClass000.A0g(c18z.getMask() & c13941An._deserFeatures);
        this._valueTypeDesc = c1ar.toString();
    }

    public static final AnonymousClass138 A00(C1AA c1aa, Throwable th) {
        while (th.getCause() != null) {
            th = th.getCause();
        }
        return th instanceof AnonymousClass138 ? (AnonymousClass138) th : new AnonymousClass138(AnonymousClass002.A08("Instantiation of ", c1aa._valueTypeDesc, " value failed: ", th.getMessage()), th);
    }
}
