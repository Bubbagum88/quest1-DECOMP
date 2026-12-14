package X;

import com.google.gson.IDxTAdapterShape2S0100000_1;
import com.google.gson.annotations.JsonAdapter;

/* renamed from: X.11r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C130711r implements C12J {
    public final C12Q A00;

    @Override // X.C12J
    public final C11U A1h(C130311m c130311m, C131211w c131211w) {
        JsonAdapter jsonAdapter = (JsonAdapter) c131211w.A01.getAnnotation(JsonAdapter.class);
        if (jsonAdapter == null) {
            return null;
        }
        return A00(c130311m, jsonAdapter, this.A00, c131211w);
    }

    public C130711r(C12Q c12q) {
        this.A00 = c12q;
    }

    public static final C11U A00(C130311m c130311m, JsonAdapter jsonAdapter, C12Q c12q, C131211w c131211w) {
        C11U A1h;
        Object A1c = c12q.A00(new C131211w(jsonAdapter.value())).A1c();
        if (A1c instanceof C11U) {
            A1h = (C11U) A1c;
        } else {
            if (!(A1c instanceof C12J)) {
                throw AnonymousClass000.A09(AnonymousClass002.A09("Invalid attempt to bind an instance of ", AnonymousClass000.A0C(A1c), " as a @JsonAdapter for ", c131211w.toString(), ". @JsonAdapter value must be a TypeAdapter, TypeAdapterFactory, JsonSerializer or JsonDeserializer."));
            }
            A1h = ((C12J) A1c).A1h(c130311m, c131211w);
        }
        return (A1h == null || !jsonAdapter.nullSafe()) ? A1h : new IDxTAdapterShape2S0100000_1(A1h, 4);
    }
}
