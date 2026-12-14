package kotlin;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* renamed from: X.0Gx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01630Gx extends AbstractC05240po {
    public static final long serialVersionUID = 1;
    public final AnonymousClass078 _factory;
    public final C08451tz<?> _resolver;

    @Override // kotlin.AbstractC05240po
    public final Object A01(C0qG c0qG, String str) throws C0qC {
        AnonymousClass078 anonymousClass078 = this._factory;
        if (anonymousClass078 != null) {
            try {
                return anonymousClass078.A0V(str);
            } catch (Exception e) {
                C1tn.A04(e);
                throw null;
            }
        }
        Object A06 = this._resolver.A06(str);
        if (A06 == null) {
            C07p c07p = c0qG._config;
            C0qF c0qF = C0qF.READ_UNKNOWN_ENUM_VALUES_AS_NULL;
            if (!AnonymousClass001.A1O(c0qF.getMask() & c07p._deserFeatures)) {
                throw c0qG.A0E(this._keyClass, str, "not one of values for Enum class");
            }
        }
        return A06;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1tz<*>;LX/078;)V */
    public C01630Gx(AnonymousClass078 anonymousClass078, C08451tz c08451tz) {
        super(c08451tz.A04());
        this._resolver = c08451tz;
        this._factory = anonymousClass078;
    }
}
