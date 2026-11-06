package X;

import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import android.net.ConnectivityManager;
import com.oculus.store.StoreNetworkAvailabilityKt$awaitValidatedNetwork$2;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0PW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PW extends AbstractC29511bZ implements C2O1 {
    public final int $t;
    public final Object A00;
    public final Object A01;
    public final Object A02;
    public final Object A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C0PW(Object obj, AtomicBoolean atomicBoolean, ConnectivityManager connectivityManager, C09790bo<ConnectivityManager.NetworkCallback> c09790bo, InterfaceC30651db<? super Boolean> interfaceC30651db) {
        super(1);
        this.$t = interfaceC30651db;
        this.A03 = atomicBoolean;
        this.A01 = obj;
        this.A00 = connectivityManager;
        this.A02 = c09790bo;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        Drawable drawable;
        int i;
        switch (this.$t) {
            case 0:
                Canvas canvas = (Canvas) obj;
                C12060fs.A0P(canvas, 0);
                C2BD c2bd = (C2BD) this.A03;
                int i2 = c2bd.A01;
                if (i2 <= 0 || (i = c2bd.A00) <= 0) {
                    drawable = c2bd.A02;
                    RectF rectF = ((C44602Bf) ((AbstractC44902Cj) this.A02)).A00;
                    drawable.setBounds((int) rectF.left, (int) rectF.top, (int) rectF.right, (int) rectF.bottom);
                } else {
                    drawable = c2bd.A02;
                    drawable.setBounds(0, 0, i2, i);
                    canvas.concat((Matrix) this.A00);
                }
                ColorFilter colorFilter = drawable.getColorFilter();
                Paint paint = (Paint) this.A01;
                if (!C12060fs.areEqual(colorFilter, paint.getColorFilter())) {
                    drawable.setColorFilter(paint.getColorFilter());
                }
                drawable.setAlpha(paint.getAlpha());
                drawable.draw(canvas);
                break;
            case 1:
            default:
                StoreNetworkAvailabilityKt$awaitValidatedNetwork$2.A00((ConnectivityManager) this.A01, (AtomicBoolean) this.A03, (C09790bo) this.A00, (InterfaceC30651db) this.A02, false);
                break;
            case 2:
                C14170kD c14170kD = (C14170kD) this.A03;
                Map map = (Map) this.A01;
                Object obj2 = this.A02;
                C2O1 c2o1 = (C2O1) this.A00;
                synchronized (c14170kD) {
                    map.put(obj2, obj);
                    if (map.size() == c14170kD.A00.size()) {
                        Collection collectionValues = map.values();
                        boolean z = true;
                        if (collectionValues == null || !collectionValues.isEmpty()) {
                            Iterator it = collectionValues.iterator();
                            while (true) {
                                if (it.hasNext()) {
                                    if (!((Boolean) it.next()).booleanValue()) {
                                        z = false;
                                        LinkedHashMap linkedHashMap = new LinkedHashMap();
                                        for (Map.Entry entry : map.entrySet()) {
                                            if (!((Boolean) entry.getValue()).booleanValue()) {
                                                linkedHashMap.put(entry.getKey(), entry.getValue());
                                            }
                                        }
                                        linkedHashMap.keySet();
                                    }
                                }
                            }
                        }
                        c2o1.ABE(Boolean.valueOf(z));
                    }
                    break;
                }
                break;
        }
        return C2RN.A00;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0PW(Matrix matrix, Paint paint, C2BD c2bd, AbstractC44902Cj abstractC44902Cj) {
        super(1);
        this.$t = 0;
        this.A03 = c2bd;
        this.A00 = matrix;
        this.A02 = abstractC44902Cj;
        this.A01 = paint;
    }
}
