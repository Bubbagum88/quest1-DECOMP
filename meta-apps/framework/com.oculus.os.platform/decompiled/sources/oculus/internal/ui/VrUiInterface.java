package oculus.internal.ui;

import android.content.Context;
import android.view.Window;

/* compiled from: VrUiWrapper.java */
/* loaded from: classes.dex */
interface VrUiInterface {
    void onClickAction(int i);

    void onCreate(Context context, Window window);

    void onDestroy();

    void onPause();

    void onResume();

    void onWindowFocusChanged(boolean z);

    void recreate(Context context, Window window);
}
