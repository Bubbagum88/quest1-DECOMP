package kotlin;

import android.graphics.drawable.Drawable;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.08E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08E<Z> extends C0LC<Z> {
    public static final Handler A01 = new Handler(Looper.getMainLooper(), new Handler.Callback() { // from class: X.0L5
        @Override // android.os.Handler.Callback
        public final boolean handleMessage(Message message) {
            if (message.what != 1) {
                return false;
            }
            C08E c08e = (C08E) message.obj;
            c08e.A00.clear(c08e);
            return true;
        }
    });
    public final ComponentCallbacks2C06230ui A00;

    @Override // kotlin.C0rZ
    public final void onLoadCleared(@Nullable Drawable drawable) {
    }

    @Override // kotlin.C0rZ
    public final void onResourceReady(@NonNull Z z, @Nullable C0LB<? super Z> c0lb) {
        A01.obtainMessage(1, this).sendToTarget();
    }

    public C08E(ComponentCallbacks2C06230ui componentCallbacks2C06230ui, int i, int i2) {
        super(i, i2);
        this.A00 = componentCallbacks2C06230ui;
    }
}
