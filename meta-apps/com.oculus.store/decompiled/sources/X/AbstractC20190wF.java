package X;

import android.content.IntentFilter;

/* renamed from: X.0wF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20190wF extends AbstractC20180wE {
    public IntentFilter A00;
    public C20250wL A01 = new C20250wL(this);

    public AbstractC20190wF(String... strArr) {
        this.A00 = null;
        IntentFilter intentFilter = new IntentFilter();
        this.A00 = intentFilter;
        intentFilter.addAction(strArr[0]);
    }
}
