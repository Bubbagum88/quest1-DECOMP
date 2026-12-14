package X;

import com.fasterxml.jackson.databind.JsonDeserializer;

/* renamed from: X.1Gy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02701Gy extends C1Gr {
    public static final long serialVersionUID = 1;
    public final C02851Hp _annotated;
    public final int _creatorIndex;
    public final Object _injectableValueId;

    @Override // X.C1Gr
    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("[creator property, name '");
        A0o.append(this._propName);
        A0o.append("'; inject id '");
        A0o.append(this._injectableValueId);
        return AnonymousClass000.A0k("']", A0o);
    }

    public C02701Gy(C02701Gy c02701Gy, String str) {
        super(c02701Gy, str);
        this._annotated = c02701Gy._annotated;
        this._creatorIndex = c02701Gy._creatorIndex;
        this._injectableValueId = c02701Gy._injectableValueId;
    }

    public C02701Gy(C0eJ c0eJ, C01850wf c01850wf, C02851Hp c02851Hp, AbstractC02621Fy abstractC02621Fy, C1Go c1Go, Object obj, String str, int i, boolean z) {
        super(c0eJ, c01850wf, abstractC02621Fy, c1Go, str, z);
        this._annotated = c02851Hp;
        this._creatorIndex = i;
        this._injectableValueId = obj;
    }

    public C02701Gy(JsonDeserializer jsonDeserializer, C02701Gy c02701Gy) {
        super(jsonDeserializer, c02701Gy);
        this._annotated = c02701Gy._annotated;
        this._creatorIndex = c02701Gy._creatorIndex;
        this._injectableValueId = c02701Gy._injectableValueId;
    }
}
