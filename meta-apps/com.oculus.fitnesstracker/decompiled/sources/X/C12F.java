package X;

import android.content.ContentResolver;
import android.graphics.Rect;
import java.util.concurrent.Executor;

/* renamed from: X.12F, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12F extends C12G implements InterfaceC146913w {
    public final ContentResolver A00;
    public static final String[] A03 = {"_id", "_data"};
    public static final String[] A04 = {"_data"};
    public static final Rect A02 = new Rect(0, 0, AbstractC06960gs.FLAG_ADAPTER_POSITION_UNKNOWN, 384);
    public static final Rect A01 = new Rect(0, 0, 96, 96);

    @Override // X.InterfaceC146913w
    public final boolean A1Y(C10870rT c10870rT) {
        Rect rect = A02;
        return C12D.A00(c10870rT, rect.width(), rect.height());
    }

    public C12F(ContentResolver contentResolver, C11A c11a, Executor executor) {
        super(c11a, executor);
        this.A00 = contentResolver;
    }
}
