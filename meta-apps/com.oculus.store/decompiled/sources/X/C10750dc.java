package X;

import android.text.TextUtils;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.google.common.base.Ascii;

/* renamed from: X.0dc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10750dc {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final int A05;

    public C10750dc(int i, int i2, int i3, int i4, int i5, int i6) {
        this.A01 = i;
        this.A03 = i2;
        this.A00 = i3;
        this.A04 = i4;
        this.A05 = i5;
        this.A02 = i6;
    }

    public static C10750dc A00(String str) {
        C0PR.A03(str.startsWith("Format:"));
        String[] strArrSplit = TextUtils.split(str.substring(7), InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        int i = 0;
        int iA0D = -1;
        int iA0D2 = -1;
        int iA0D3 = -1;
        int iA0D4 = -1;
        int iA0D5 = -1;
        while (true) {
            int length = strArrSplit.length;
            if (i >= length) {
                if (iA0D2 == -1 || iA0D3 == -1 || iA0D5 == -1) {
                    return null;
                }
                return new C10750dc(iA0D, iA0D2, iA0D3, iA0D4, iA0D5, length);
            }
            String lowerCase = Ascii.toLowerCase(AnonymousClass000.A0k(strArrSplit, i));
            switch (lowerCase.hashCode()) {
                case 100571:
                    iA0D3 = AnonymousClass002.A0D("end", lowerCase, iA0D3, i);
                    break;
                case 3556653:
                    iA0D5 = AnonymousClass002.A0D("text", lowerCase, iA0D5, i);
                    break;
                case 102749521:
                    iA0D = AnonymousClass002.A0D("layer", lowerCase, iA0D, i);
                    break;
                case 109757538:
                    iA0D2 = AnonymousClass002.A0D("start", lowerCase, iA0D2, i);
                    break;
                case 109780401:
                    iA0D4 = AnonymousClass002.A0D("style", lowerCase, iA0D4, i);
                    break;
            }
            i++;
        }
    }
}
