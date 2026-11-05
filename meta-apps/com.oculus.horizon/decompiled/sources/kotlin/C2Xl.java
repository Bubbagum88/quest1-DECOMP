package kotlin;

import com.fasterxml.jackson.annotation.JsonProperty;

/* renamed from: X.2Xl, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Xl implements C2YL<Boolean> {
    public final /* synthetic */ C2Vh A00;

    public C2Xl(C2Vh c2Vh) {
        this.A00 = c2Vh;
    }

    @Override // kotlin.C2YL
    public final /* bridge */ /* synthetic */ Boolean A94(AbstractC11742Xm abstractC11742Xm) {
        JsonProperty jsonProperty;
        if (!(this.A00.A04 instanceof C2Vg) || (jsonProperty = (JsonProperty) abstractC11742Xm.A0F(JsonProperty.class)) == null) {
            return null;
        }
        return Boolean.valueOf(jsonProperty.required());
    }
}
