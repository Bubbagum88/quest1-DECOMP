package X;

import android.view.View;
import com.facebook.catalyst.views.gradient.ReactAxialGradientManager;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.ReadableArray;

/* renamed from: X.2Gy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45602Gy extends C2F6 {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        char c;
        switch (str.hashCode()) {
            case -1354842768:
                if (str.equals("colors")) {
                    ((ReactAxialGradientManager) this.A00).setColors((C45772Ht) view, (ReadableArray) obj);
                    return;
                }
                super.AMK(view, obj, str);
            case -1228066334:
                if (str.equals("borderTopLeftRadius")) {
                    c = 1;
                    break;
                }
                super.AMK(view, obj, str);
            case -1197189282:
                if (str.equals("locations")) {
                    ((ReactAxialGradientManager) this.A00).setLocations((C45772Ht) view, (ReadableArray) obj);
                    return;
                }
                super.AMK(view, obj, str);
            case -892483530:
                if (str.equals("startX")) {
                    c = 3;
                    break;
                }
                super.AMK(view, obj, str);
            case -892483529:
                if (str.equals("startY")) {
                    c = 4;
                    break;
                }
                super.AMK(view, obj, str);
            case 3117789:
                if (str.equals("endX")) {
                    c = 5;
                    break;
                }
                super.AMK(view, obj, str);
            case 3117790:
                if (str.equals("endY")) {
                    c = 6;
                    break;
                }
                super.AMK(view, obj, str);
            case 333432965:
                if (str.equals("borderTopRightRadius")) {
                    c = 7;
                    break;
                }
                super.AMK(view, obj, str);
            case 581268560:
                if (str.equals("borderBottomLeftRadius")) {
                    c = '\b';
                    break;
                }
                super.AMK(view, obj, str);
            case 588239831:
                if (str.equals("borderBottomRightRadius")) {
                    c = '\t';
                    break;
                }
                super.AMK(view, obj, str);
            case 1349188574:
                if (str.equals("borderRadius")) {
                    c = '\n';
                    break;
                }
                super.AMK(view, obj, str);
            default:
                super.AMK(view, obj, str);
        }
        switch (c) {
            case 1:
                this.A00.A0g(view, obj != null ? ((Number) obj).floatValue() : 0.0f);
                break;
            case 2:
            default:
                this.A00.A0f(view, obj != null ? ((Number) obj).floatValue() : 0.0f);
                break;
            case 3:
                ((ReactAxialGradientManager) this.A00).setStartX((C45772Ht) view, obj != null ? ((Number) obj).floatValue() : Float.NaN);
                break;
            case 4:
                ((ReactAxialGradientManager) this.A00).setStartY((C45772Ht) view, obj != null ? ((Number) obj).floatValue() : Float.NaN);
                break;
            case 5:
                ((ReactAxialGradientManager) this.A00).setEndX((C45772Ht) view, obj != null ? ((Number) obj).floatValue() : Float.NaN);
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                ((ReactAxialGradientManager) this.A00).setEndY((C45772Ht) view, obj != null ? ((Number) obj).floatValue() : Float.NaN);
                break;
            case 7:
                this.A00.A0h(view, obj != null ? ((Number) obj).floatValue() : 0.0f);
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                this.A00.A0d(view, obj != null ? ((Number) obj).floatValue() : 0.0f);
                break;
            case '\t':
                this.A00.A0e(view, obj != null ? ((Number) obj).floatValue() : 0.0f);
                break;
        }
    }
}
