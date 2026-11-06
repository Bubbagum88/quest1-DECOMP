package X;

import com.facebook.quicklog.MarkerEditor;

/* renamed from: X.0dN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10600dN extends AbstractC29511bZ implements C2O1 {
    public final int $t;
    public final int A00;
    public final Object A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C10600dN(C239219z c239219z, int i, int i2) {
        super(1);
        this.$t = i2;
        this.A01 = c239219z;
        this.A00 = i;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        String str;
        int i = this.$t;
        MarkerEditor markerEditor = (MarkerEditor) obj;
        C12060fs.A0P(markerEditor, 0);
        C238719s c238719s = ((C239219z) this.A01).A02;
        int i2 = this.A00;
        if (i != 0) {
            markerEditor.point(C238719s.A00(c238719s, AbstractC10410d4.A0C("valid_promotion_count_is_", i2), false, false));
            str = "valid_promotion_count";
        } else {
            markerEditor.point(C238719s.A00(c238719s, AbstractC10410d4.A0C("eligible_promotion_count_is_", i2), false, false));
            str = "eligible_promotion_count";
        }
        markerEditor.annotate(str, i2);
        return C2RN.A00;
    }
}
