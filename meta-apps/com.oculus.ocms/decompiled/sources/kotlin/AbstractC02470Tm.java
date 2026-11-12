package kotlin;

import com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.impl.TypeWrappedDeserializer;
import com.squareup.okhttp.HttpUrl;
import java.io.Serializable;
import java.text.DateFormat;
import java.text.ParseException;
import java.util.Date;

/* renamed from: X.0Tm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02470Tm extends C04H implements Serializable {
    public static final long serialVersionUID = -7727373309391091315L;
    public transient C0Tv A00;
    public transient C00690Cg A01;
    public transient C04720ks A02;
    public transient DateFormat A03;
    public final C0E8 _cache;
    public final C09C _config;
    public final AbstractC01070En _factory;
    public final int _featureFlags;
    public final C04I _injectableValues;
    public final Class<?> _view;

    public abstract JsonDeserializer<Object> A08(AbstractC02740Va abstractC02740Va, Object obj) throws C02440Ti;

    public abstract C07R A0G(AbstractC02740Va abstractC02740Va, Object obj) throws C02440Ti;

    public abstract C02200Rt A0H(Object obj, AbstractC04260j5<?> abstractC04260j5);

    public static final C02440Ti A01(C0Tv c0Tv, EnumC04600kS enumC04600kS, String str) {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Unexpected token (");
        sbA0Y.append(c0Tv.A0U());
        sbA0Y.append("), expected ");
        sbA0Y.append(enumC04600kS);
        sbA0Y.append(": ");
        return C02440Ti.A00(c0Tv, AnonymousClass000.A0Q(str, sbA0Y));
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tk;LX/0Tn;)Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>; */
    public final JsonDeserializer A06(C0Tn c0Tn, AbstractC02450Tk abstractC02450Tk) throws C02440Ti {
        JsonDeserializer jsonDeserializerA00 = this._cache.A00(this, abstractC02450Tk, this._factory);
        return jsonDeserializerA00 != null ? AnonymousClass000.A08(c0Tn, this, jsonDeserializerA00) : jsonDeserializerA00;
    }

    public final JsonDeserializer<Object> A07(AbstractC02450Tk abstractC02450Tk) throws C02440Ti {
        JsonDeserializer jsonDeserializerA00 = this._cache.A00(this, abstractC02450Tk, this._factory);
        if (jsonDeserializerA00 == null) {
            return null;
        }
        JsonDeserializer<Object> jsonDeserializerA08 = AnonymousClass000.A08(null, this, jsonDeserializerA00);
        C0DG c0dgA0B = this._factory.A0B(this._config, abstractC02450Tk);
        return c0dgA0B != null ? new TypeWrappedDeserializer(jsonDeserializerA08, c0dgA0B.A04(null)) : jsonDeserializerA08;
    }

    public final C02440Ti A0A(Class<?> cls) {
        return A09(this.A00.A0U(), cls);
    }

    public final C02440Ti A0B(Class<?> cls, String str) {
        return C02440Ti.A00(this.A00, AnonymousClass008.A0D("Can not construct instance of ", cls.getName(), ", problem: ", str));
    }

    public final C02440Ti A0C(Class<?> cls, String str, String str2) {
        C0Tv c0Tv = this.A00;
        return new C00810Cw(c0Tv.A0S(), cls, str, AnonymousClass008.A0G("Can not construct Map key of type ", cls.getName(), " from String \"", A03(str), "\": ", str2));
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/Class<*>;Ljava/lang/String;)LX/0Ti; */
    public final C02440Ti A0D(Class cls, String str, String str2) {
        String strA03;
        C0Tv c0Tv = this.A00;
        String name = cls.getName();
        try {
            strA03 = A03(c0Tv.A0e());
        } catch (Exception unused) {
            strA03 = "[N/A]";
        }
        return new C00810Cw(c0Tv.A0S(), cls, str, AnonymousClass008.A0G("Can not construct instance of ", name, " from String value '", strA03, "': ", str2));
    }

    public final C02440Ti A0E(Class<?> cls, Throwable th) {
        C0Tv c0Tv = this.A00;
        return new C02440Ti(c0Tv == null ? null : c0Tv.A0S(), AnonymousClass008.A0D("Can not construct instance of ", cls.getName(), ", problem: ", th.getMessage()), th);
    }

    /* JADX WARN: Code restructure failed: missing block: B:147:0x025f, code lost:
    
        throw kotlin.AnonymousClass000.A0G(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0036, code lost:
    
        r1 = r7._factoryConfig._modifiers;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x003b, code lost:
    
        if (r1.length <= 0) goto L90;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x003d, code lost:
    
        r1 = kotlin.C0CR.A00(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0045, code lost:
    
        if (r1.hasNext() == false) goto L167;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0047, code lost:
    
        r1.next();
     */
    /* JADX WARN: Removed duplicated region for block: B:112:0x019f  */
    /* JADX WARN: Removed duplicated region for block: B:142:0x0231  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x011a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C07R A0F(kotlin.AbstractC02450Tk r13) throws kotlin.C02440Ti {
        /*
            Method dump skipped, instructions count: 620
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC02470Tm.A0F(X.0Tk):X.07R");
    }

    public final Date A0I(String str) throws IllegalArgumentException {
        try {
            DateFormat dateFormat = this.A03;
            if (dateFormat == null) {
                dateFormat = (DateFormat) this._config._base._dateFormat.clone();
                this.A03 = dateFormat;
            }
            return dateFormat.parse(str);
        } catch (ParseException e) {
            throw AnonymousClass000.A0G(AnonymousClass008.A0D("Failed to parse Date value '", str, "': ", e.getMessage()));
        }
    }

    public final void A0J(C04720ks c04720ks) {
        C04720ks c04720ks2 = this.A02;
        if (c04720ks2 != null) {
            Object[] objArr = c04720ks.A03;
            int length = objArr == null ? 0 : objArr.length;
            Object[] objArr2 = c04720ks2.A03;
            if (objArr2 != null && length < objArr2.length) {
                return;
            }
        }
        this.A02 = c04720ks;
    }

    public final boolean A0K(EnumC02460Tl enumC02460Tl) {
        return AnonymousClass000.A1A(enumC02460Tl.getMask() & this._featureFlags);
    }

    public AbstractC02470Tm(AbstractC01070En abstractC01070En) {
        this._factory = abstractC01070En;
        this._cache = new C0E8();
        this._featureFlags = 0;
        this._config = null;
        this._injectableValues = null;
        this._view = null;
    }

    private final String A02(Class<?> cls) {
        return cls.isArray() ? AnonymousClass000.A0Q(HttpUrl.PATH_SEGMENT_ENCODE_SET_URI, AnonymousClass000.A0X(A02(cls.getComponentType()))) : cls.getName();
    }

    public static final String A03(String str) {
        int length = str.length();
        return length > 500 ? AnonymousClass008.A0C(str.substring(0, ProcessAnrErrorMonitor.DEFAULT_POLLING_TIME_MS), "]...[", str.substring(length - ProcessAnrErrorMonitor.DEFAULT_POLLING_TIME_MS)) : str;
    }

    @Override // kotlin.C04H
    public final /* bridge */ /* synthetic */ C0TX A05() {
        return this._config;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0kS;)LX/0Ti; */
    public final C02440Ti A09(EnumC04600kS enumC04600kS, Class cls) {
        String strA02 = A02(cls);
        C0Tv c0Tv = this.A00;
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Can not deserialize instance of ");
        sbA0Y.append(strA02);
        sbA0Y.append(" out of ");
        sbA0Y.append(enumC04600kS);
        return C02440Ti.A00(c0Tv, AnonymousClass000.A0Q(" token", sbA0Y));
    }

    public AbstractC02470Tm(AbstractC02470Tm abstractC02470Tm, AbstractC01070En abstractC01070En) {
        this._cache = abstractC02470Tm._cache;
        this._factory = abstractC01070En;
        this._config = abstractC02470Tm._config;
        this._featureFlags = abstractC02470Tm._featureFlags;
        this._view = abstractC02470Tm._view;
        this.A00 = abstractC02470Tm.A00;
        this._injectableValues = null;
    }
}
