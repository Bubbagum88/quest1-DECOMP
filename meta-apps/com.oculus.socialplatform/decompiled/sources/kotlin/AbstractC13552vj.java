package kotlin;

import android.graphics.Bitmap;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2vj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13552vj extends AbstractC13562vk<C2h2<C2vF>> {
    public abstract void onNewResultImpl(@Nullable Bitmap bitmap);

    @Override // kotlin.AbstractC13562vk
    public void onNewResultImpl(InterfaceC13572vl<C2h2<C2vF>> interfaceC13572vl) {
        if (interfaceC13572vl.A5I()) {
            C2h2<C2vF> A4D = interfaceC13572vl.A4D();
            Bitmap bitmap = null;
            if (A4D != null && (A4D.A04() instanceof C12692tG)) {
                bitmap = ((C12692tG) A4D.A04()).A04;
            }
            try {
                onNewResultImpl(bitmap);
            } finally {
                if (A4D != null) {
                    A4D.close();
                }
            }
        }
    }
}
