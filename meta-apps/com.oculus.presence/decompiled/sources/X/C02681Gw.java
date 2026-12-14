package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Method;

/* renamed from: X.1Gw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02681Gw extends C1Gr {
    public static final long serialVersionUID = 1;
    public final C02751He _annotated;
    public final Method _getter;

    public C02681Gw(C02681Gw c02681Gw, String str) {
        super(c02681Gw, str);
        this._annotated = c02681Gw._annotated;
        this._getter = c02681Gw._getter;
    }

    public C02681Gw(C0eJ c0eJ, C02751He c02751He, AbstractC02931Hx abstractC02931Hx, AbstractC02621Fy abstractC02621Fy, C1Go c1Go) {
        super(c0eJ, abstractC02931Hx, abstractC02621Fy, c1Go);
        this._annotated = c02751He;
        this._getter = c02751He.A00;
    }

    public C02681Gw(JsonDeserializer jsonDeserializer, C02681Gw c02681Gw) {
        super(jsonDeserializer, c02681Gw);
        this._annotated = c02681Gw._annotated;
        this._getter = c02681Gw._getter;
    }
}
