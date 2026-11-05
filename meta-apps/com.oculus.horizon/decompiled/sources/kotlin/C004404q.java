package kotlin;

import android.app.RemoteInput;
import android.os.Build;
import android.os.Bundle;
import androidx.annotation.RequiresApi;

/* renamed from: X.04q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C004404q {
    public final int A00;
    public final Bundle A01;
    public final CharSequence A02;
    public final String A03;
    public final boolean A04;
    public final CharSequence[] A05;

    @RequiresApi(20)
    public static RemoteInput[] A00(C004404q[] c004404qArr) {
        int length = c004404qArr.length;
        RemoteInput[] remoteInputArr = new RemoteInput[length];
        for (int i = 0; i < length; i++) {
            C004404q c004404q = c004404qArr[i];
            RemoteInput.Builder builderAddExtras = new RemoteInput.Builder(c004404q.A03).setLabel(c004404q.A02).setChoices(c004404q.A05).setAllowFreeFormInput(c004404q.A04).addExtras(c004404q.A01);
            int i2 = Build.VERSION.SDK_INT;
            if (i2 >= 26 && i2 >= 29) {
                builderAddExtras.setEditChoicesBeforeSending(c004404q.A00);
            }
            remoteInputArr[i] = builderAddExtras.build();
        }
        return remoteInputArr;
    }

    public C004404q(Bundle bundle, CharSequence charSequence, String str, CharSequence[] charSequenceArr, int i, boolean z) {
        this.A03 = str;
        this.A02 = charSequence;
        this.A05 = charSequenceArr;
        this.A04 = z;
        this.A00 = i;
        this.A01 = bundle;
        if (i == 2 && !z) {
            throw AnonymousClass000.A0H("setEditChoicesBeforeSending requires setAllowFreeFormInput");
        }
    }
}
