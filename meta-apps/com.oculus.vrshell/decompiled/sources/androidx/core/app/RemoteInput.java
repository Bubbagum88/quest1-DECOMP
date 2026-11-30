package androidx.core.app;

import androidx.annotation.RequiresApi;

/* loaded from: classes.dex */
public final class RemoteInput {
    @RequiresApi(20)
    static android.app.RemoteInput[] fromCompat(RemoteInput[] remoteInputArr) {
        if (remoteInputArr == null) {
            return null;
        }
        android.app.RemoteInput[] remoteInputArr2 = new android.app.RemoteInput[remoteInputArr.length];
        if (remoteInputArr.length <= 0) {
            return remoteInputArr2;
        }
        RemoteInput remoteInput = remoteInputArr[0];
        throw null;
    }
}
