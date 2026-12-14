package kotlin;

import android.app.RemoteInput;
import android.os.Build;
import android.os.Bundle;
import androidx.annotation.RequiresApi;

/* renamed from: X.4j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00164j {
    public final int A00;
    public final Bundle A01;
    public final CharSequence A02;
    public final String A03;
    public final boolean A04;
    public final CharSequence[] A05;

    @RequiresApi(20)
    public static RemoteInput[] A00(C00164j[] c00164jArr) {
        int length = c00164jArr.length;
        RemoteInput[] remoteInputArr = new RemoteInput[length];
        for (int i = 0; i < length; i++) {
            C00164j c00164j = c00164jArr[i];
            RemoteInput.Builder addExtras = new RemoteInput.Builder(c00164j.A03).setLabel(c00164j.A02).setChoices(c00164j.A05).setAllowFreeFormInput(c00164j.A04).addExtras(c00164j.A01);
            int i2 = Build.VERSION.SDK_INT;
            if (i2 >= 26 && i2 >= 29) {
                addExtras.setEditChoicesBeforeSending(c00164j.A00);
            }
            remoteInputArr[i] = addExtras.build();
        }
        return remoteInputArr;
    }

    public C00164j(Bundle bundle, CharSequence charSequence, String str, CharSequence[] charSequenceArr, int i, boolean z) {
        this.A03 = str;
        this.A02 = charSequence;
        this.A05 = charSequenceArr;
        this.A04 = z;
        this.A00 = i;
        this.A01 = bundle;
        if (i == 2 && !z) {
            throw AnonymousClass00.A08("setEditChoicesBeforeSending requires setAllowFreeFormInput");
        }
    }
}
