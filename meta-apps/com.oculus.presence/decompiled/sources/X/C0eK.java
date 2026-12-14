package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.impl.TypeWrappedDeserializer;
import java.io.Serializable;
import java.text.DateFormat;
import java.text.ParseException;
import java.util.Date;
import java.util.TimeZone;

/* renamed from: X.0eK, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0eK extends AbstractC01790wP implements Serializable {
    public static final long serialVersionUID = -7727373309391091315L;
    public transient C0eT A00;
    public transient C1GU A01;
    public transient C1Fa A02;
    public transient DateFormat A03;
    public final C1HP _cache;
    public final C01800wQ _config;
    public final C1Ib _factory;
    public final int _featureFlags;
    public final C0wS _injectableValues;
    public final Class _view;

    public abstract JsonDeserializer A09(C1If c1If, Object obj);

    public abstract C0wY A0G(C1If c1If, Object obj);

    public abstract C1Bw A0H(C0vL c0vL, Object obj);

    public static final C0eH A00(C0eT c0eT, C0va c0va, String str) {
        StringBuilder A0o = AnonymousClass000.A0o("Unexpected token (");
        A0o.append(c0eT.A0Z());
        A0o.append("), expected ");
        A0o.append(c0va);
        A0o.append(": ");
        return C0eH.A00(c0eT, AnonymousClass000.A0k(str, A0o));
    }

    private final DateFormat A03() {
        DateFormat dateFormat = this.A03;
        if (dateFormat != null) {
            return dateFormat;
        }
        DateFormat dateFormat2 = (DateFormat) this._config.A05().clone();
        this.A03 = dateFormat2;
        return dateFormat2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final JsonDeserializer A07(InterfaceC01780wO interfaceC01780wO, C0eJ c0eJ) {
        JsonDeserializer A00 = this._cache.A00(this, c0eJ, this._factory);
        return A00 instanceof InterfaceC01900wr ? ((InterfaceC01900wr) A00).A1a(interfaceC01780wO, this) : A00;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final JsonDeserializer A08(C0eJ c0eJ) {
        JsonDeserializer A00 = this._cache.A00(this, c0eJ, this._factory);
        boolean z = A00 instanceof InterfaceC01900wr;
        JsonDeserializer jsonDeserializer = A00;
        if (z) {
            jsonDeserializer = ((InterfaceC01900wr) A00).A1a(null, this);
        }
        AbstractC02621Fy A0B = this._factory.A0B(this._config, c0eJ);
        return A0B != null ? new TypeWrappedDeserializer(jsonDeserializer, A0B.A03(null)) : jsonDeserializer;
    }

    public final C0eH A0B(Class cls) {
        return A0A(this.A00.A0Z(), cls);
    }

    public final C0eH A0C(Class cls, String str) {
        return C0eH.A00(this.A00, C00170Hu.A0D("Can not construct instance of ", cls.getName(), ", problem: ", str));
    }

    public final C0eH A0D(Class cls, String str, String str2) {
        return C1Fq.A02(this.A00, cls, str, C00170Hu.A0F("Can not construct Map key of type ", cls.getName(), " from String \"", A02(str), "\": ", str2));
    }

    public final C0eH A0E(Class cls, String str, String str2) {
        String str3;
        C0eT c0eT = this.A00;
        String name = cls.getName();
        try {
            str3 = A02(c0eT.A0d());
        } catch (Exception unused) {
            str3 = "[N/A]";
        }
        return C1Fq.A02(c0eT, cls, str, C00170Hu.A0F("Can not construct instance of ", name, " from String value '", str3, "': ", str2));
    }

    public final C0eH A0F(Class cls, Throwable th) {
        C0eT c0eT = this.A00;
        return new C0eH(c0eT == null ? null : c0eT.A0M(), C00170Hu.A0D("Can not construct instance of ", cls.getName(), ", problem: ", th.getMessage()), th);
    }

    public final C1GU A0I() {
        C1GU c1gu = this.A01;
        if (c1gu != null) {
            return c1gu;
        }
        C1GU c1gu2 = new C1GU();
        this.A01 = c1gu2;
        return c1gu2;
    }

    public final C1Fa A0J() {
        C1Fa c1Fa = this.A02;
        if (c1Fa == null) {
            return new C1Fa();
        }
        this.A02 = null;
        return c1Fa;
    }

    public final TimeZone A0L() {
        return this._config.A06();
    }

    public final void A0M(C1Fa c1Fa) {
        C1Fa c1Fa2 = this.A02;
        if (c1Fa2 == null || c1Fa.A01() >= c1Fa2.A01()) {
            this.A02 = c1Fa;
        }
    }

    public final void A0N(Object obj) {
        throw AnonymousClass000.A0Z(AnonymousClass000.A0k("]", AnonymousClass000.A0m(obj, "No 'injectableValues' configured, can not inject value with id [")));
    }

    public final boolean A0O(EnumC01810wR enumC01810wR) {
        return AnonymousClass000.A1S((1 << enumC01810wR.ordinal()) & this._featureFlags);
    }

    public C0eK(C1Ib c1Ib) {
        this._factory = c1Ib;
        this._cache = new C1HP();
        this._featureFlags = 0;
        this._config = null;
        this._injectableValues = null;
        this._view = null;
    }

    private final String A01(Class cls) {
        return cls.isArray() ? AnonymousClass000.A0k("[]", AnonymousClass000.A0n(A01(cls.getComponentType()))) : cls.getName();
    }

    public static final String A02(String str) {
        int length = str.length();
        return length > 500 ? C00170Hu.A0B(str.substring(0, 500), "]...[", str.substring(length - 500)) : str;
    }

    @Override // X.AbstractC01790wP
    public final /* bridge */ /* synthetic */ AbstractC02811Hl A06() {
        return this._config;
    }

    public final C0eH A0A(C0va c0va, Class cls) {
        String A01 = A01(cls);
        C0eT c0eT = this.A00;
        StringBuilder A0o = AnonymousClass000.A0o("Can not deserialize instance of ");
        A0o.append(A01);
        A0o.append(" out of ");
        A0o.append(c0va);
        return C0eH.A00(c0eT, AnonymousClass000.A0k(" token", A0o));
    }

    public final Date A0K(String str) {
        try {
            return A03().parse(str);
        } catch (ParseException e) {
            throw AnonymousClass000.A0X(C00170Hu.A0D("Failed to parse Date value '", str, "': ", e.getMessage()));
        }
    }

    public C0eK(C0eT c0eT, C01800wQ c01800wQ, C0eK c0eK) {
        this._cache = c0eK._cache;
        this._factory = c0eK._factory;
        this._config = c01800wQ;
        this._featureFlags = c01800wQ.A0B();
        this._view = c01800wQ.A09();
        this.A00 = c0eT;
        this._injectableValues = null;
    }
}
