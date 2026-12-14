package kotlin;

import android.app.RemoteInput;
import android.os.Build;
import android.os.Bundle;
import androidx.annotation.RequiresApi;

/* renamed from: X.058, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass058 {
    public final int A00;
    public final Bundle A01;
    public final CharSequence A02;
    public final String A03;
    public final boolean A04;
    public final CharSequence[] A05;

    @RequiresApi(20)
    public static RemoteInput[] A00(AnonymousClass058[] anonymousClass058Arr) {
        int length = anonymousClass058Arr.length;
        RemoteInput[] remoteInputArr = new RemoteInput[length];
        for (int i = 0; i < length; i++) {
            AnonymousClass058 anonymousClass058 = anonymousClass058Arr[i];
            RemoteInput.Builder addExtras = new RemoteInput.Builder(anonymousClass058.A03).setLabel(anonymousClass058.A02).setChoices(anonymousClass058.A05).setAllowFreeFormInput(anonymousClass058.A04).addExtras(anonymousClass058.A01);
            if (Build.VERSION.SDK_INT >= 29) {
                addExtras.setEditChoicesBeforeSending(anonymousClass058.A00);
            }
            remoteInputArr[i] = addExtras.build();
        }
        return remoteInputArr;
    }

    public AnonymousClass058(Bundle bundle, CharSequence charSequence, String str, CharSequence[] charSequenceArr, int i, boolean z) {
        this.A03 = str;
        this.A02 = charSequence;
        this.A05 = charSequenceArr;
        this.A04 = z;
        this.A00 = i;
        this.A01 = bundle;
        if (i == 2 && !z) {
            throw AnonymousClass001.A0M("setEditChoicesBeforeSending requires setAllowFreeFormInput");
        }
    }
}
