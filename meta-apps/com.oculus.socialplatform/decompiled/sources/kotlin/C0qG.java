package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.impl.TypeWrappedDeserializer;
import java.io.Serializable;
import java.text.DateFormat;
import java.text.ParseException;
import java.util.Date;

/* renamed from: X.0qG, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0qG extends AbstractC07091Ac implements Serializable {
    public static final long serialVersionUID = -7727373309391091315L;
    public transient C0qP A00;
    public transient DateFormat A01;
    public transient C2SJ A02;
    public transient C2UF A03;
    public final C1BI _cache;
    public final C07p _config;
    public final C1BJ _factory;
    public final int _featureFlags;
    public final C1Ad _injectableValues;
    public final Class<?> _view;

    public abstract JsonDeserializer<Object> A0A(AbstractC07231Br abstractC07231Br, Object obj) throws C0qC;

    public abstract C1Ai A0I(AbstractC07231Br abstractC07231Br, Object obj) throws C0qC;

    public abstract C07181Bc A0J(Object obj, C19a<?> c19a);

    public static final C0qC A00(C0qP c0qP, C19p c19p, String str) {
        StringBuilder A0j = AnonymousClass001.A0j("Unexpected token (");
        A0j.append(c0qP.A0T());
        A0j.append("), expected ");
        A0j.append(c19p);
        A0j.append(": ");
        return C0qC.A00(c0qP, AnonymousClass001.A0Z(str, A0j));
    }

    @Override // kotlin.AbstractC07091Ac
    public final C08461ua A07() {
        return this._config.A0A();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>; */
    /* JADX WARN: Multi-variable type inference failed */
    public final JsonDeserializer A08(InterfaceC07081Ab interfaceC07081Ab, C0qE c0qE) throws C0qC {
        JsonDeserializer A02 = this._cache.A02(this, c0qE, this._factory);
        return (A02 == 0 || !(A02 instanceof C1BE)) ? A02 : ((C1BE) A02).A2A(interfaceC07081Ab, this);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v0, types: [com.fasterxml.jackson.databind.JsonDeserializer] */
    /* JADX WARN: Type inference failed for: r3v2, types: [X.1BE] */
    public final JsonDeserializer<Object> A09(C0qE c0qE) throws C0qC {
        ?? A02 = this._cache.A02(this, c0qE, this._factory);
        if (A02 == 0) {
            return null;
        }
        boolean z = A02 instanceof C1BE;
        JsonDeserializer<Object> jsonDeserializer = A02;
        if (z) {
            jsonDeserializer = ((C1BE) A02).A2A(null, this);
        }
        C1sX A0V = this._factory.A0V(this._config, c0qE);
        return A0V != null ? new TypeWrappedDeserializer(jsonDeserializer, A0V.A04(null)) : jsonDeserializer;
    }

    public final C0qC A0C(Class<?> cls) {
        return A0B(this.A00.A0T(), cls);
    }

    public final C0qC A0D(Class<?> cls, String str) {
        return C0qC.A00(this.A00, C03K.A0E("Can not construct instance of ", cls.getName(), ", problem: ", str));
    }

    public final C0qC A0E(Class<?> cls, String str, String str2) {
        C0qP c0qP = this.A00;
        return new C0Gk(c0qP.A0R(), cls, str, C03K.A0G("Can not construct Map key of type ", cls.getName(), " from String \"", A03(str), "\": ", str2));
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/Class<*>;Ljava/lang/String;)LX/0qC; */
    public final C0qC A0F(Class cls, String str, String str2) {
        String str3;
        C0qP c0qP = this.A00;
        String name = cls.getName();
        try {
            str3 = A03(c0qP.A0e());
        } catch (Exception unused) {
            str3 = "[N/A]";
        }
        return new C0Gk(c0qP.A0R(), cls, str, C03K.A0G("Can not construct instance of ", name, " from String value '", str3, "': ", str2));
    }

    public final C0qC A0G(Class<?> cls, Throwable th) {
        C0qP c0qP = this.A00;
        return new C0qC(c0qP == null ? null : c0qP.A0R(), C03K.A0E("Can not construct instance of ", cls.getName(), ", problem: ", th.getMessage()), th);
    }

    /* JADX WARN: Removed duplicated region for block: B:75:0x0124  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C1Ai A0H(kotlin.C0qE r7) throws kotlin.C0qC {
        /*
            Method dump skipped, instructions count: 334
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0qG.A0H(X.0qE):X.1Ai");
    }

    public final C1pC A0K() {
        return this._config.A0E();
    }

    public final C2SJ A0L() {
        C2SJ c2sj = this.A02;
        if (c2sj != null) {
            return c2sj;
        }
        C2SJ c2sj2 = new C2SJ();
        this.A02 = c2sj2;
        return c2sj2;
    }

    public final C2UF A0M() {
        C2UF c2uf = this.A03;
        if (c2uf == null) {
            return new C2UF();
        }
        this.A03 = null;
        return c2uf;
    }

    public final Date A0N(String str) throws IllegalArgumentException {
        try {
            DateFormat dateFormat = this.A01;
            if (dateFormat == null) {
                dateFormat = (DateFormat) this._config._base._dateFormat.clone();
                this.A01 = dateFormat;
            }
            return dateFormat.parse(str);
        } catch (ParseException e) {
            throw AnonymousClass001.A0M(C03K.A0E("Failed to parse Date value '", str, "': ", e.getMessage()));
        }
    }

    public final void A0O(C2UF c2uf) {
        C2UF c2uf2 = this.A03;
        if (c2uf2 == null || c2uf.A01() >= c2uf2.A01()) {
            this.A03 = c2uf;
        }
    }

    public final boolean A0P(C0qF c0qF) {
        return AnonymousClass001.A1O(c0qF.getMask() & this._featureFlags);
    }

    public C0qG(C1BJ c1bj) {
        this._factory = c1bj;
        this._cache = new C1BI();
        this._featureFlags = 0;
        this._config = null;
        this._injectableValues = null;
        this._view = null;
    }

    public static final Class<?> A01(String str) throws ClassNotFoundException {
        return C1tn.A01(str);
    }

    private final String A02(Class<?> cls) {
        return cls.isArray() ? AnonymousClass001.A0Z("[]", AnonymousClass001.A0i(A02(cls.getComponentType()))) : cls.getName();
    }

    public static final String A03(String str) {
        int length = str.length();
        return length > 500 ? C03K.A0C(str.substring(0, 500), "]...[", str.substring(length - 500)) : str;
    }

    @Override // kotlin.AbstractC07091Ac
    public final /* bridge */ /* synthetic */ C0q1 A06() {
        return this._config;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/19p;)LX/0qC; */
    public final C0qC A0B(C19p c19p, Class cls) {
        String A02 = A02(cls);
        C0qP c0qP = this.A00;
        StringBuilder A0j = AnonymousClass001.A0j("Can not deserialize instance of ");
        A0j.append(A02);
        A0j.append(" out of ");
        A0j.append(c19p);
        return C0qC.A00(c0qP, AnonymousClass001.A0Z(" token", A0j));
    }

    public C0qG(C0qP c0qP, C07p c07p, C0qG c0qG) {
        this._cache = c0qG._cache;
        this._factory = c0qG._factory;
        this._config = c07p;
        this._featureFlags = c07p._deserFeatures;
        this._view = c07p._view;
        this.A00 = c0qP;
        this._injectableValues = null;
    }

    public C0qG(C0qG c0qG, C1BJ c1bj) {
        this._cache = c0qG._cache;
        this._factory = c1bj;
        this._config = c0qG._config;
        this._featureFlags = c0qG._featureFlags;
        this._view = c0qG._view;
        this.A00 = c0qG.A00;
        this._injectableValues = null;
    }
}
