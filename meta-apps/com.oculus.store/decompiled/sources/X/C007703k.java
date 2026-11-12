package X;

import com.facebook.quicklog.MarkerEditor;
import com.facebook.react.bridge.NativeArray;
import com.facebook.react.runtime.ReactInstance;

/* renamed from: X.03k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007703k extends AbstractC29511bZ implements C2O1 {
    public final int $t;
    public final Object A00;
    public final String A01;
    public final String A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C007703k(String str, String str2, NativeArray nativeArray) {
        super(1);
        this.$t = 4;
        this.A02 = str;
        this.A01 = str2;
        this.A00 = nativeArray;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        MarkerEditor markerEditor;
        boolean z;
        C238719s c238719s;
        String str;
        String str2;
        String str3;
        String str4;
        String str5;
        switch (this.$t) {
            case 0:
                markerEditor = (MarkerEditor) obj;
                z = false;
                C12060fs.A0P(markerEditor, 0);
                c238719s = ((C239219z) this.A00).A02;
                str = this.A02;
                str2 = this.A01;
                str3 = "waterfall_";
                str4 = "_";
                str5 = "_end";
                markerEditor.point(C238719s.A00(c238719s, AbstractC10410d4.A0Y(str3, str, str4, str2, str5), z, z));
                markerEditor.annotate("promotion_id", str2);
                break;
            case 1:
                markerEditor = (MarkerEditor) obj;
                z = false;
                C12060fs.A0P(markerEditor, 0);
                c238719s = ((C239219z) this.A00).A02;
                str = this.A01;
                str2 = this.A02;
                str3 = "waterfall_";
                str4 = "_";
                str5 = "_fail";
                markerEditor.point(C238719s.A00(c238719s, AbstractC10410d4.A0Y(str3, str, str4, str2, str5), z, z));
                markerEditor.annotate("promotion_id", str2);
                break;
            case 2:
                markerEditor = (MarkerEditor) obj;
                z = false;
                C12060fs.A0P(markerEditor, 0);
                c238719s = ((C239219z) this.A00).A02;
                str = this.A02;
                str2 = this.A01;
                str3 = "waterfall_";
                str4 = "_";
                str5 = "_start";
                markerEditor.point(C238719s.A00(c238719s, AbstractC10410d4.A0Y(str3, str, str4, str2, str5), z, z));
                markerEditor.annotate("promotion_id", str2);
                break;
            case 3:
                MarkerEditor markerEditor2 = (MarkerEditor) obj;
                C12060fs.A0P(markerEditor2, 0);
                markerEditor2.point(C238719s.A00(((C239219z) this.A00).A02, AbstractC10410d4.A0V("waterfall_fail_", this.A01, "_", this.A02), false, false));
                break;
            default:
                ReactInstance reactInstance = (ReactInstance) obj;
                C12060fs.A0P(reactInstance, 0);
                reactInstance.callFunctionOnModule(this.A02, this.A01, (NativeArray) this.A00);
                break;
        }
        return C2RN.A00;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C007703k(C239219z c239219z, String str, String str2, int i) {
        super(1);
        this.$t = i;
        this.A00 = c239219z;
        switch (i) {
            case 0:
            case 2:
                this.A02 = str;
                this.A01 = str2;
                break;
            case 1:
            default:
                this.A01 = str;
                this.A02 = str2;
                break;
        }
    }
}
