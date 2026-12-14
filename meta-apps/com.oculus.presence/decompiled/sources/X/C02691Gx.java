package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Field;

/* renamed from: X.1Gx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02691Gx extends C1Gr {
    public static final long serialVersionUID = 1;
    public final transient Field A00;
    public final C02821Hm _annotated;

    public Object readResolve() {
        return new C02691Gx(this, this._annotated.A00);
    }

    public C02691Gx(C02691Gx c02691Gx, Field field) {
        super(c02691Gx);
        this._annotated = c02691Gx._annotated;
        if (field == null) {
            throw AnonymousClass000.A0X(C00170Hu.A0E("No Field passed for property '", c02691Gx._propName, "' (class ", c02691Gx.A2b().A0J().getName(), ")"));
        }
        this.A00 = field;
    }

    public C02691Gx(C0eJ c0eJ, C02821Hm c02821Hm, AbstractC02931Hx abstractC02931Hx, AbstractC02621Fy abstractC02621Fy, C1Go c1Go) {
        super(c0eJ, abstractC02931Hx, abstractC02621Fy, c1Go);
        this._annotated = c02821Hm;
        this.A00 = c02821Hm.A00;
    }

    public C02691Gx(C02691Gx c02691Gx, String str) {
        super(c02691Gx, str);
        this._annotated = c02691Gx._annotated;
        this.A00 = c02691Gx.A00;
    }

    public C02691Gx(JsonDeserializer jsonDeserializer, C02691Gx c02691Gx) {
        super(jsonDeserializer, c02691Gx);
        this._annotated = c02691Gx._annotated;
        this.A00 = c02691Gx.A00;
    }
}
