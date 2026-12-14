package com.oculus.fitnesstracker;

import X.AnonymousClass000;

/* loaded from: classes2.dex */
public final /* synthetic */ class FitnessToaster$$ExternalSyntheticBackport0 {
    public static /* synthetic */ String m(CharSequence charSequence, CharSequence[] charSequenceArr) {
        if (charSequence == null) {
            throw AnonymousClass000.A0I("delimiter");
        }
        StringBuilder A0e = AnonymousClass000.A0e();
        int length = charSequenceArr.length;
        if (length > 0) {
            A0e.append(charSequenceArr[0]);
            for (int i = 1; i < length; i++) {
                A0e.append(charSequence);
                A0e.append(charSequenceArr[i]);
            }
        }
        return A0e.toString();
    }
}
