package kotlin;

import android.database.ContentObserver;
import android.net.Uri;
import android.os.Handler;

/* renamed from: X.4c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C00354c extends ContentObserver {
    public final C4L A00;
    public final String A01;

    public C00354c(Handler handler, C4L c4l, String str) {
        super(handler);
        this.A01 = str;
        this.A00 = c4l;
    }

    @Override // android.database.ContentObserver
    public final void onChange(boolean z, Uri uri) {
        super.onChange(z);
        this.A00.A1V(this.A01);
    }
}
