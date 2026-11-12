package X;

import android.database.ContentObserver;
import android.net.Uri;
import android.os.Handler;
import java.util.Collections;

/* renamed from: X.1W4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1W4 extends ContentObserver {
    public final C1XC A00;
    public final String A01;

    public C1W4(Handler handler, C1XC c1xc, String str) {
        super(handler);
        this.A01 = str;
        this.A00 = c1xc;
    }

    @Override // android.database.ContentObserver
    public final void onChange(boolean z, Uri uri) {
        super.onChange(z);
        C1XC c1xc = this.A00;
        String str = this.A01;
        c1xc.A00.A05.A00.A01(C1WH.A01, Collections.singleton(str));
    }
}
