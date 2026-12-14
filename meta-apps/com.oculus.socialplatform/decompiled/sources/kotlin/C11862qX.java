package kotlin;

import android.content.ContentResolver;
import android.graphics.Rect;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2qX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11862qX extends AbstractC12222sK implements InterfaceC13242ue<C12342sa> {
    public final ContentResolver A00;
    public static final String[] A03 = {"_id", "_data"};
    public static final String[] A04 = {"_data"};
    public static final Rect A02 = new Rect(0, 0, 512, 384);
    public static final Rect A01 = new Rect(0, 0, 96, 96);

    @Override // kotlin.InterfaceC13242ue
    public final boolean A1d(@Nullable C13212ub c13212ub) {
        Rect rect = A02;
        return C13102uM.A00(c13212ub, rect.width(), rect.height());
    }

    public C11862qX(ContentResolver contentResolver, C2sI c2sI, Executor executor) {
        super(c2sI, executor);
        this.A00 = contentResolver;
    }
}
