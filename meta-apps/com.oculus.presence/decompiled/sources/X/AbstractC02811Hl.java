package X;

import java.io.Serializable;
import java.lang.reflect.Member;
import java.text.DateFormat;
import java.util.Collections;
import java.util.TimeZone;

/* renamed from: X.1Hl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC02811Hl implements C1JX, Serializable {
    public static final long serialVersionUID = 8891625428805876137L;
    public final C1I5 _base;
    public final int _mapperFeatures;

    public static void A01(AbstractC02811Hl abstractC02811Hl, Member member) {
        if (abstractC02811Hl.A08(EnumC01840wZ.A07)) {
            C1H2.A03(member);
        }
    }

    public C0eM A02() {
        return this._base._annotationIntrospector;
    }

    public final AbstractC01770wN A03(Class cls) {
        C0eJ A0A = this._base._typeFactory.A0A(null, cls);
        boolean A08 = A08(EnumC01840wZ.A0B);
        return new C1HS(A0A, this, C1HU.A00(A08 ? A02() : null, this, A0A._class), Collections.emptyList());
    }

    public C1JY A04() {
        return this._base._visibilityChecker;
    }

    public final DateFormat A05() {
        return this._base._dateFormat;
    }

    public final TimeZone A06() {
        return this._base._timeZone;
    }

    public final boolean A07() {
        return A08(EnumC01840wZ.A07);
    }

    public final boolean A08(EnumC01840wZ enumC01840wZ) {
        return AnonymousClass000.A1S((1 << enumC01840wZ.ordinal()) & this._mapperFeatures);
    }

    public AbstractC02811Hl(C1I5 c1i5, int i) {
        this._base = c1i5;
        this._mapperFeatures = i;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static int A00(Class cls) {
        int i = 0;
        for (Object obj : (Enum[]) cls.getEnumConstants()) {
            C1JW c1jw = (C1JW) obj;
            if (c1jw.A1q()) {
                i |= 1 << ((Enum) c1jw).ordinal();
            }
        }
        return i;
    }
}
