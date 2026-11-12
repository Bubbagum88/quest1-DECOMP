package X;

import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.Paint;

/* renamed from: X.0rb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17870rb extends AbstractC29511bZ implements C2O3 {
    public final int $t;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C17870rb(int i) {
        super(3);
        this.$t = i;
    }

    @Override // X.C2O3
    public final /* bridge */ /* synthetic */ Object ABG(Object obj, Object obj2, Object obj3) {
        float fFloatValue;
        float fFloatValue2;
        switch (this.$t) {
            case 0:
                int iIntValue = ((Number) obj).intValue();
                int iIntValue2 = ((Number) obj2).intValue();
                BitmapFactory.Options options = (BitmapFactory.Options) obj3;
                C12060fs.A0P(options, 2);
                Bitmap.Config config = options.outConfig;
                if (config == null) {
                    config = Bitmap.Config.ARGB_8888;
                }
                return Integer.valueOf(AbstractC24481Cm.A01(config, iIntValue, iIntValue2));
            case 1:
                Paint paint = (Paint) obj;
                fFloatValue = ((Number) obj2).floatValue();
                ((Number) obj3).floatValue();
                C12060fs.A0P(paint, 0);
                Paint.FontMetrics fontMetrics = paint.getFontMetrics();
                fFloatValue2 = (fontMetrics.ascent + fontMetrics.descent) / 2.0f;
                break;
            case 2:
                fFloatValue = ((Number) obj2).floatValue();
                fFloatValue2 = ((Number) obj3).floatValue();
                break;
            default:
                return null;
        }
        return Float.valueOf(fFloatValue + fFloatValue2 + 1.0f);
    }
}
