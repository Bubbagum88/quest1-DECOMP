package X;

import android.content.ContentResolver;
import android.graphics.Rect;
import java.util.concurrent.Executor;

/* renamed from: X.1oC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36611oC extends AbstractC39661u4 implements InterfaceC39751uF<C39501tl> {
    public final ContentResolver A00;
    public static final String[] A03 = {"_id", "_data"};
    public static final String[] A04 = {"_data"};
    public static final Rect A02 = new Rect(0, 0, 512, 384);
    public static final Rect A01 = new Rect(0, 0, 96, 96);

    public C36611oC(ContentResolver contentResolver, C39651u3 c39651u3, Executor executor) {
        super(c39651u3, executor);
        this.A00 = contentResolver;
    }

    @Override // X.InterfaceC39751uF
    public final boolean A2N(C39671u6 c39671u6) {
        Rect rect = A02;
        return AbstractC39701uA.A00(c39671u6, rect.width(), rect.height());
    }
}
