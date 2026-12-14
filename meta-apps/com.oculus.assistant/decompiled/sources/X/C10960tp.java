package X;

import com.facebook.papaya.client.ICallback;
import java.util.Map;

/* renamed from: X.0tp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10960tp implements ICallback {
    public ICallback A00;

    @Override // com.facebook.papaya.client.ICallback
    public final synchronized void onExecutorComplete(String str, Map map) {
        ICallback iCallback = this.A00;
        if (iCallback != null) {
            iCallback.onExecutorComplete(str, map);
        }
    }
}
