package X;

import android.os.BadParcelableException;
import android.os.Bundle;
import android.os.Handler;
import android.os.Message;
import android.util.Log;
import androidx.media.MediaBrowserCompatUtils;
import androidx.media.MediaBrowserProtocol;
import java.lang.ref.WeakReference;
import java.util.List;

/* renamed from: X.007, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass007 extends Handler {
    public WeakReference A00;
    public final WeakReference A01;

    @Override // android.os.Handler
    public final void handleMessage(Message message) {
        C000600a c000600a;
        WeakReference weakReference = this.A00;
        if (weakReference == null || weakReference.get() == null) {
            return;
        }
        WeakReference weakReference2 = this.A01;
        if (weakReference2.get() == null) {
            return;
        }
        Bundle data = message.getData();
        C01A.A00(data);
        C00V c00v = (C00V) weakReference2.get();
        Object obj = this.A00.get();
        try {
            int i = message.what;
            if (i == 1) {
                C01A.A00(data.getBundle(MediaBrowserProtocol.DATA_ROOT_HINTS));
                data.getString(MediaBrowserProtocol.DATA_MEDIA_ITEM_ID);
                data.getParcelable(MediaBrowserProtocol.DATA_MEDIA_SESSION_TOKEN);
                return;
            }
            if (i == 2) {
                return;
            }
            if (i != 3) {
                StringBuilder A0z = AnonymousClass001.A0z();
                A0z.append("Unhandled message: ");
                A0z.append(message);
                A0z.append("\n  Client version: ");
                A0z.append(1);
                A0z.append("\n  Service version: ");
                Log.w("MediaBrowserCompat", AnonymousClass003.A0S(A0z, message.arg1));
                return;
            }
            Bundle bundle = data.getBundle(MediaBrowserProtocol.DATA_OPTIONS);
            C01A.A00(bundle);
            C01A.A00(data.getBundle(MediaBrowserProtocol.DATA_NOTIFY_CHILDREN_CHANGED_OPTIONS));
            String string = data.getString(MediaBrowserProtocol.DATA_MEDIA_ITEM_ID);
            data.getParcelableArrayList(MediaBrowserProtocol.DATA_MEDIA_ITEM_LIST);
            C0nY c0nY = (C0nY) c00v;
            if (c0nY.A00 != obj || (c000600a = (C000600a) c0nY.A07.get(string)) == null) {
                return;
            }
            int i2 = 0;
            while (true) {
                List list = c000600a.A01;
                if (i2 >= list.size()) {
                    return;
                }
                if (MediaBrowserCompatUtils.areSameOptions((Bundle) list.get(i2), bundle)) {
                    c000600a.A00.get(i2);
                    return;
                }
                i2++;
            }
        } catch (BadParcelableException unused) {
            Log.e("MediaBrowserCompat", "Could not unparcel the data.");
        }
    }

    public AnonymousClass007(C00V c00v) {
        this.A01 = new WeakReference(c00v);
    }
}
