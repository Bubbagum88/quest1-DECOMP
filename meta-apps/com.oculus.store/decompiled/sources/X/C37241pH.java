package X;

import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.1pH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37241pH extends C2F6 {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        String str2;
        String str3;
        switch (str.hashCode()) {
            case -2040161554:
                if (str.equals("shouldUseOverlayAsShadow")) {
                    boolean zA09 = C2F6.A09(obj, false);
                    C37261pJ c37261pJ = (C37261pJ) view;
                    C12060fs.A0P(c37261pJ, 0);
                    c37261pJ.setShouldUseOverlayAsShadow(zA09);
                    return;
                }
                super.AMK(view, obj, str);
                return;
            case -2027258638:
                if (str.equals("freezeInitialView")) {
                    boolean zA092 = C2F6.A09(obj, false);
                    C37261pJ c37261pJ2 = (C37261pJ) view;
                    C12060fs.A0P(c37261pJ2, 0);
                    c37261pJ2.setFreezeInitialView(zA092);
                    return;
                }
                super.AMK(view, obj, str);
                return;
            case -1609594047:
                if (str.equals("enabled")) {
                    boolean zA093 = C2F6.A09(obj, true);
                    C37261pJ c37261pJ3 = (C37261pJ) view;
                    C12060fs.A0P(c37261pJ3, 0);
                    c37261pJ3.A04 = zA093;
                    return;
                }
                super.AMK(view, obj, str);
                return;
            case -1575332854:
                if (str.equals("shadowScale")) {
                    float fA01 = obj == null ? 1.0f : AnonymousClass001.A01(obj);
                    C37261pJ c37261pJ4 = (C37261pJ) view;
                    C12060fs.A0P(c37261pJ4, 0);
                    if (fA01 > 0.0f) {
                        c37261pJ4.setShadowScale(fA01);
                        return;
                    } else {
                        str2 = "DragAndDropWrapperView";
                        str3 = "Cannot set zero or negative shadow scale";
                        break;
                    }
                }
                super.AMK(view, obj, str);
                return;
            case -334630477:
                if (str.equals("dragFlags")) {
                    int iA01 = C2F6.A01(obj, 0);
                    C37261pJ c37261pJ5 = (C37261pJ) view;
                    C12060fs.A0P(c37261pJ5, 0);
                    c37261pJ5.A00 = iA01;
                    return;
                }
                super.AMK(view, obj, str);
                return;
            case 3076010:
                if (str.equals("data")) {
                    ReadableMap readableMap = (ReadableMap) obj;
                    C37261pJ c37261pJ6 = (C37261pJ) view;
                    C12060fs.A0P(c37261pJ6, 0);
                    if (readableMap != null) {
                        String string = readableMap.getString("label");
                        ReadableArray array = readableMap.getArray("items");
                        if (array == null) {
                            AbstractC25841Lg.A06("DragAndDropWrapperView", "Required 'items' array is missing");
                        } else if (array.size() != 0) {
                            c37261pJ6.setRawClipData(string, array);
                            return;
                        }
                    }
                    c37261pJ6.A02 = null;
                    return;
                }
                super.AMK(view, obj, str);
                return;
            case 1856271274:
                if (str.equals("startingShadowScale")) {
                    float fA012 = obj == null ? 0.0f : AnonymousClass001.A01(obj);
                    C37261pJ c37261pJ7 = (C37261pJ) view;
                    C12060fs.A0P(c37261pJ7, 0);
                    if (fA012 > 0.0f) {
                        c37261pJ7.setStartingShadowScale(fA012);
                        return;
                    } else {
                        str2 = "DragAndDropWrapperView";
                        str3 = "Cannot set zero or negative shadow startingScale";
                        break;
                    }
                }
                super.AMK(view, obj, str);
                return;
            default:
                super.AMK(view, obj, str);
                return;
        }
        AbstractC25841Lg.A06(str2, str3);
    }
}
