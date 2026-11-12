package kotlin;

import android.app.Notification;
import androidx.annotation.RequiresApi;
import com.squareup.okhttp.internal.framed.Hpack;

@RequiresApi(Hpack.PREFIX_5_BITS)
/* renamed from: X.04G, reason: invalid class name */
/* loaded from: classes.dex */
public class C04G {
    @RequiresApi(Hpack.PREFIX_5_BITS)
    public static void A00(Notification.BigPictureStyle bigPictureStyle, boolean z) {
        bigPictureStyle.showBigPictureWhenCollapsed(z);
    }
}
