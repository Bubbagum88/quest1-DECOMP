package X;

import android.graphics.Canvas;
import android.graphics.Paint;
import android.view.View;
import android.widget.SeekBar;
import com.oculus.ocui.view.text.OCTextView;
import java.util.Arrays;
import java.util.Locale;
import java.util.concurrent.TimeUnit;
import org.json.JSONObject;

/* renamed from: X.0cR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10100cR extends AbstractC29511bZ implements C2O1 {
    public final int $t;
    public final Object A00;
    public final Object A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C10100cR(C11580ez c11580ez, C0O9 c0o9, int i) {
        super(1);
        this.$t = i;
        if (5 - i != 0) {
            this.A01 = c11580ez;
            this.A00 = c0o9;
        } else {
            this.A00 = c0o9;
            this.A01 = c11580ez;
        }
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        String str;
        switch (this.$t) {
            case 0:
                Canvas canvas = (Canvas) obj;
                C12060fs.A0P(canvas, 0);
                AbstractC44902Cj abstractC44902Cj = (AbstractC44902Cj) this.A01;
                Paint paint = (Paint) this.A00;
                C12060fs.A0P(paint, 1);
                canvas.drawRect(((C44602Bf) abstractC44902Cj).A00, paint);
                break;
            case 1:
                String str2 = (String) obj;
                C12060fs.A0P(str2, 0);
                AnonymousClass208 anonymousClass208A04 = C1HA.A04((C1H7) this.A00);
                View view = (View) this.A01;
                anonymousClass208A04.A42(new C15530mp(C1HA.A01(view), view.getId(), str2));
                break;
            case 2:
                String str3 = (String) obj;
                C12060fs.A0P(str3, 0);
                String strOptString = ((JSONObject) this.A01).optString(str3);
                String strOptString2 = ((JSONObject) this.A00).optString(str3);
                C12060fs.A0O(strOptString);
                if (AbstractC11310eY.A0A(strOptString)) {
                    str = "cache_value_missing";
                } else {
                    C12060fs.A0O(strOptString2);
                    if (AbstractC11310eY.A0A(strOptString2)) {
                        str = "queryHash_value_missing";
                    } else {
                        if (strOptString.equals(strOptString2)) {
                            return null;
                        }
                        str = "value_mismatch";
                    }
                }
                return new C12230gM(str3, str);
            case 3:
                boolean zBooleanValue = ((Boolean) ((C2O1) this.A01).ABE(obj)).booleanValue();
                for (View view2 : (View[]) this.A00) {
                    if (view2 != null) {
                        view2.setVisibility(zBooleanValue ? 0 : 8);
                    }
                }
                break;
            case 4:
                C11230eQ c11230eQ = (C11230eQ) obj;
                C12060fs.A0P(c11230eQ, 0);
                int i = c11230eQ.A00;
                int i2 = c11230eQ.A01;
                C11820fR c11820fR = (C11820fR) this.A00;
                SeekBar seekBar = c11820fR.A08;
                if (seekBar.getMax() != i2) {
                    seekBar.setMax(i2);
                }
                if (seekBar.getProgress() != i && !((C11870fX) this.A01).A00) {
                    seekBar.setProgress(i);
                }
                OCTextView oCTextView = c11820fR.A0E;
                long j = i2 - i;
                TimeUnit timeUnit = TimeUnit.SECONDS;
                oCTextView.setText(String.format(Locale.getDefault(), "%d:%02d", Arrays.copyOf(new Object[]{Long.valueOf(timeUnit.toMinutes(j)), Long.valueOf(timeUnit.toSeconds(j) % 60)}, 2)));
                break;
            case 5:
                C12060fs.A0P((C11230eQ) obj, 0);
                C0O9.A09((C0O9) this.A00, r10.A00 * 1000.0f, true);
                ((C11580ez) this.A01).A02.ANb(EnumC11570ey.A06);
                break;
            default:
                C12060fs.A0P(obj, 0);
                ((C11580ez) this.A01).A01.A02.A03(Boolean.valueOf(obj == C0OC.A0A || (obj == C0OC.A05 && ((C0O9) this.A00).A0Q)));
                break;
        }
        return C2RN.A00;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C10100cR(Object obj, int i, Object obj2) {
        super(1);
        this.$t = i;
        this.A01 = obj2;
        this.A00 = obj;
    }
}
