package kotlin;

import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import android.os.Handler;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;

@VisibleForTesting
/* renamed from: X.08L, reason: invalid class name */
/* loaded from: classes.dex */
public class C08L extends C0LC<Bitmap> {
    public Bitmap A00;
    public final int A01;
    public final long A02;
    public final Handler A03;

    @Override // kotlin.C0rZ
    public final void onLoadCleared(@Nullable Drawable drawable) {
        this.A00 = null;
    }

    @Override // kotlin.C0rZ
    public final /* bridge */ /* synthetic */ void onResourceReady(@NonNull Object obj, @Nullable C0LB c0lb) {
        this.A00 = (Bitmap) obj;
        Handler handler = this.A03;
        handler.sendMessageAtTime(handler.obtainMessage(1, this), this.A02);
    }

    public C08L(Handler handler, int i, long j) {
        this.A03 = handler;
        this.A01 = i;
        this.A02 = j;
    }
}
