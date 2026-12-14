package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.impl.TypeWrappedDeserializer;
import com.oculus.vrshell.panels.DimensionsUtils;
import java.io.Serializable;
import java.text.DateFormat;
import java.text.ParseException;
import java.util.Date;
import okhttp3.HttpUrl;

/* renamed from: X.0LO, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0LO extends AbstractC04770bM implements Serializable {
    public static final long serialVersionUID = -7727373309391091315L;
    public transient C0MK A00;
    public transient C0ZK A01;
    public transient C0Z8 A02;
    public transient DateFormat A03;
    public final C04550ao _cache;
    public final C06R _config;
    public final AbstractC04540an _factory;
    public final int _featureFlags;
    public final AbstractC04760bL _injectableValues;
    public final Class _view;

    public C0LO(C0MK c0mk, C06R c06r, C0LO c0lo) {
        this._cache = c0lo._cache;
        this._factory = c0lo._factory;
        this._config = c06r;
        this._featureFlags = c06r._deserFeatures;
        this._view = c06r._view;
        this.A00 = c0mk;
        this._injectableValues = null;
    }

    public abstract JsonDeserializer A0A(AbstractC04260aK abstractC04260aK, Object obj);

    public abstract AbstractC04740bH A0H(AbstractC04260aK abstractC04260aK, Object obj);

    public abstract C04350aU A0I(AbstractC05200c6 abstractC05200c6, Object obj);

    public static final C0LC A00(C0MK c0mk, EnumC05110bw enumC05110bw, String str) {
        StringBuilder A0h = AnonymousClass000.A0h("Unexpected token (");
        A0h.append(c0mk.A0Y());
        A0h.append("), expected ");
        A0h.append(enumC05110bw);
        A0h.append(": ");
        return C0LC.A00(c0mk, AnonymousClass000.A0P(str, A0h));
    }

    @Override // X.AbstractC04770bM
    public final /* bridge */ /* synthetic */ C0KZ A06() {
        return this._config;
    }

    @Override // X.AbstractC04770bM
    public final C0ZR A07() {
        return this._config._base._typeFactory;
    }

    public final JsonDeserializer A08(C0LQ c0lq, C0LL c0ll) {
        JsonDeserializer A00 = this._cache.A00(this, c0ll, this._factory);
        return A00 != null ? AnonymousClass001.A0A(c0lq, this, A00) : A00;
    }

    public final JsonDeserializer A09(C0LL c0ll) {
        JsonDeserializer A00 = this._cache.A00(this, c0ll, this._factory);
        if (A00 == null) {
            return null;
        }
        JsonDeserializer A0A = AnonymousClass001.A0A(null, this, A00);
        C0a1 A0A2 = this._factory.A0A(this._config, c0ll);
        return A0A2 != null ? new TypeWrappedDeserializer(A0A, A0A2.A04(null)) : A0A;
    }

    public final C0LC A0C(Class cls) {
        return A0B(this.A00.A0Y(), cls);
    }

    public final C0LC A0D(Class cls, String str) {
        return C0LC.A00(this.A00, C000200j.A0J("Can not construct instance of ", cls.getName(), ", problem: ", str));
    }

    public final C0LC A0E(Class cls, String str, String str2) {
        C0MK c0mk = this.A00;
        return new C09A(c0mk.A0L(), cls, str, C000200j.A0L("Can not construct Map key of type ", cls.getName(), " from String \"", A02(str), "\": ", str2));
    }

    public final C0LC A0F(Class cls, String str, String str2) {
        String str3;
        C0MK c0mk = this.A00;
        String name = cls.getName();
        try {
            str3 = A02(c0mk.A0c());
        } catch (Exception unused) {
            str3 = "[N/A]";
        }
        return new C09A(c0mk.A0L(), cls, str, C000200j.A0L("Can not construct instance of ", name, " from String value '", str3, "': ", str2));
    }

    public final C0LC A0G(Class cls, Throwable th) {
        C0MK c0mk = this.A00;
        return new C0LC(c0mk == null ? null : c0mk.A0L(), C000200j.A0M("Can not construct instance of ", cls.getName(), ", problem: ", th), th);
    }

    public final Date A0J(String str) {
        try {
            DateFormat dateFormat = this.A03;
            if (dateFormat == null) {
                dateFormat = (DateFormat) this._config._base._dateFormat.clone();
                this.A03 = dateFormat;
            }
            return dateFormat.parse(str);
        } catch (ParseException e) {
            throw AnonymousClass000.A0E(C000200j.A0M("Failed to parse Date value '", str, "': ", e));
        }
    }

    public final void A0K(C0Z8 c0z8) {
        C0Z8 c0z82 = this.A02;
        if (c0z82 != null) {
            Object[] objArr = c0z8.A03;
            int length = objArr == null ? 0 : objArr.length;
            Object[] objArr2 = c0z82.A03;
            if (objArr2 != null && length < objArr2.length) {
                return;
            }
        }
        this.A02 = c0z8;
    }

    public final boolean A0L(C0LN c0ln) {
        return AnonymousClass000.A1P(c0ln.getMask() & this._featureFlags);
    }

    private final String A01(Class cls) {
        return cls.isArray() ? AnonymousClass000.A0P(HttpUrl.PATH_SEGMENT_ENCODE_SET_URI, AnonymousClass000.A0g(A01(cls.getComponentType()))) : cls.getName();
    }

    public static final String A02(String str) {
        int length = str.length();
        return length > 500 ? C000200j.A0H(str.substring(0, DimensionsUtils.DEFAULT_LANDSCAPE_HEIGHT), "]...[", str.substring(length - DimensionsUtils.DEFAULT_LANDSCAPE_HEIGHT)) : str;
    }

    public final C0LC A0B(EnumC05110bw enumC05110bw, Class cls) {
        String A01 = A01(cls);
        C0MK c0mk = this.A00;
        StringBuilder A0h = AnonymousClass000.A0h("Can not deserialize instance of ");
        A0h.append(A01);
        A0h.append(" out of ");
        A0h.append(enumC05110bw);
        return C0LC.A00(c0mk, AnonymousClass000.A0P(" token", A0h));
    }

    public C0LO(AbstractC04540an abstractC04540an) {
        this._factory = abstractC04540an;
        this._cache = new C04550ao();
        this._featureFlags = 0;
        this._config = null;
        this._injectableValues = null;
        this._view = null;
    }
}
