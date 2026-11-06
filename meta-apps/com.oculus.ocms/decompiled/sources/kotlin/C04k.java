package kotlin;

import android.app.RemoteInput;
import android.os.Build;
import android.os.Bundle;
import androidx.annotation.RequiresApi;

/* renamed from: X.04k, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04k {
    public final int A00;
    public final Bundle A01;
    public final CharSequence A02;
    public final String A03;
    public final boolean A04;
    public final CharSequence[] A05;

    @RequiresApi(20)
    public static RemoteInput[] A00(C04k[] c04kArr) {
        int length = c04kArr.length;
        RemoteInput[] remoteInputArr = new RemoteInput[length];
        for (int i = 0; i < length; i++) {
            C04k c04k = c04kArr[i];
            RemoteInput.Builder builderAddExtras = new RemoteInput.Builder(c04k.A03).setLabel(c04k.A02).setChoices(c04k.A05).setAllowFreeFormInput(c04k.A04).addExtras(c04k.A01);
            int i2 = Build.VERSION.SDK_INT;
            if (i2 >= 26 && i2 >= 29) {
                builderAddExtras.setEditChoicesBeforeSending(c04k.A00);
            }
            remoteInputArr[i] = builderAddExtras.build();
        }
        return remoteInputArr;
    }

    public C04k(Bundle bundle, CharSequence charSequence, String str, CharSequence[] charSequenceArr, int i, boolean z) {
        this.A03 = str;
        this.A02 = charSequence;
        this.A05 = charSequenceArr;
        this.A04 = z;
        this.A00 = i;
        this.A01 = bundle;
        if (i == 2 && !z) {
            throw AnonymousClass000.A0G("setEditChoicesBeforeSending requires setAllowFreeFormInput");
        }
    }
}
