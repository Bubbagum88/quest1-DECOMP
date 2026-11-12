package X;

import android.app.job.JobParameters;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.view.View;
import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.ArrayList;

/* renamed from: X.0Rn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06640Rn extends AbstractC29511bZ implements C2O1 {
    public final int $t;
    public final Object A00;
    public final Object A01;
    public final Object A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C06640Rn(Object obj, Object obj2, Object obj3, int i) {
        super(1);
        this.$t = i;
        this.A02 = obj3;
        this.A01 = obj2;
        this.A00 = obj;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        AbstractJobServiceC17820rW abstractJobServiceC17820rW;
        C17840rY c17840rY;
        AbstractC17960rk abstractC17960rk;
        switch (this.$t) {
            case 0:
                Canvas canvas = (Canvas) obj;
                C12060fs.A0P(canvas, 0);
                canvas.concat((Matrix) this.A01);
                canvas.drawBitmap((Bitmap) this.A00, 0.0f, 0.0f, (Paint) this.A02);
                break;
            case 1:
                boolean zBooleanValue = ((Boolean) obj).booleanValue();
                QuickPerformanceLogger quickPerformanceLogger = (QuickPerformanceLogger) this.A01;
                if (zBooleanValue) {
                    if (quickPerformanceLogger != null) {
                        quickPerformanceLogger.markerEnd(842473884, 0, (short) 2);
                    }
                    abstractJobServiceC17820rW = (AbstractJobServiceC17820rW) this.A02;
                    c17840rY = (C17840rY) abstractJobServiceC17820rW.A02.A00.get();
                    abstractC17960rk = C17910rf.A00;
                } else {
                    if (quickPerformanceLogger != null) {
                        quickPerformanceLogger.markerEnd(842473884, 0, (short) 3);
                    }
                    abstractJobServiceC17820rW = (AbstractJobServiceC17820rW) this.A02;
                    c17840rY = (C17840rY) abstractJobServiceC17820rW.A02.A00.get();
                    abstractC17960rk = C17900re.A00;
                }
                c17840rY.A00(abstractC17960rk);
                if (abstractJobServiceC17820rW.A00) {
                    JobParameters jobParameters = (JobParameters) this.A00;
                    C12060fs.A0P(jobParameters, 0);
                    abstractJobServiceC17820rW.jobFinished(jobParameters, true);
                    break;
                }
                break;
            default:
                C06050Pd[] c06050PdArr = (C06050Pd[]) this.A00;
                ArrayList arrayList = new ArrayList();
                int length = c06050PdArr.length;
                for (C06050Pd c06050Pd : c06050PdArr) {
                    T t = c06050Pd.A00;
                    if (t != 0) {
                        arrayList.add(t);
                    }
                }
                if (arrayList.size() >= length) {
                    boolean zBooleanValue2 = ((Boolean) ((C2O1) this.A01).ABE(arrayList)).booleanValue();
                    for (View view : (View[]) this.A02) {
                        int i = 8;
                        if (zBooleanValue2) {
                            i = 0;
                        }
                        view.setVisibility(i);
                    }
                    break;
                }
                break;
        }
        return C2RN.A00;
    }
}
