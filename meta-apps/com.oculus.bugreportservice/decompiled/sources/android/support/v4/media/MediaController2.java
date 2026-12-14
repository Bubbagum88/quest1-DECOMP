package android.support.v4.media;

import android.annotation.TargetApi;
import android.support.v7.appcompat.R$styleable;

@TargetApi(R$styleable.Toolbar_subtitleTextColor)
/* loaded from: classes.dex */
public class MediaController2 implements AutoCloseable {

    public static abstract class ControllerCallback {
        public abstract void onDisconnected(MediaController2 mediaController2);
    }

    interface SupportLibraryImpl extends AutoCloseable {
    }
}
