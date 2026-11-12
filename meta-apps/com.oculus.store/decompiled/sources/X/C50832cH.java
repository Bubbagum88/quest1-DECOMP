package X;

import android.view.View;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.uimanager.BaseViewManager;
import com.horcrux.svg.RenderableViewManager;

/* renamed from: X.2cH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50832cH extends C2F6 {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        char c;
        switch (str.hashCode()) {
            case -1267206133:
                if (AnonymousClass000.A1Z(str)) {
                    this.A00.setOpacity(view, obj == null ? 1.0f : AnonymousClass001.A01(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case -1081239615:
                if (C2F6.A0B(str)) {
                    C2F6.A08(obj, view);
                    return;
                }
                super.AMK(view, obj, str);
            case -933864895:
                if (C2F6.A0F(str)) {
                    c = 2;
                    break;
                }
                super.AMK(view, obj, str);
            case -933857362:
                if (C2F6.A0G(str)) {
                    c = 3;
                    break;
                }
                super.AMK(view, obj, str);
            case -293492298:
                if (AnonymousClass000.A1a(str)) {
                    c = 4;
                    break;
                }
                super.AMK(view, obj, str);
            case 3344108:
                if (C2F6.A0A(str)) {
                    c = 5;
                    break;
                }
                super.AMK(view, obj, str);
            case 3373707:
                if (AnonymousClass000.A1Y(str)) {
                    c = 6;
                    break;
                }
                super.AMK(view, obj, str);
            case 217109576:
                if (C2F6.A0H(str)) {
                    c = 7;
                    break;
                }
                super.AMK(view, obj, str);
            case 917656469:
                if (C2F6.A0D(str)) {
                    c = '\b';
                    break;
                }
                super.AMK(view, obj, str);
            case 917735020:
                if (C2F6.A0E(str)) {
                    AnonymousClass000.A1G(view, C2F6.A01(obj, 0));
                    return;
                }
                super.AMK(view, obj, str);
            case 1671764162:
                if (C2F6.A0C(str)) {
                    c = '\n';
                    break;
                }
                super.AMK(view, obj, str);
            case 1847674614:
                if (C2F6.A0I(str)) {
                    AnonymousClass000.A1S(C2F6.A09(obj, false), view);
                    return;
                }
                super.AMK(view, obj, str);
            default:
                super.AMK(view, obj, str);
        }
        BaseViewManager baseViewManager = this.A00;
        switch (c) {
            case 2:
                AnonymousClass000.A1N(view, obj != null ? (String) obj : null);
                break;
            case 3:
                AnonymousClass000.A1O(view, obj != null ? (String) obj : null);
                break;
            case 4:
                ((RenderableViewManager.DefsViewManager) baseViewManager).setPointerEvents(view, obj != null ? (String) obj : null);
                break;
            case 5:
                AnonymousClass000.A1J(view, obj != null ? (String) obj : null);
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                AnonymousClass000.A1K(view, obj != null ? (String) obj : null);
                break;
            case 7:
                AnonymousClass000.A1M(view, obj != null ? (String) obj : null);
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                AnonymousClass000.A1L(view, obj != null ? (String) obj : null);
                break;
            default:
                AnonymousClass000.A1P(view, obj != null ? (String) obj : null);
                break;
        }
    }
}
