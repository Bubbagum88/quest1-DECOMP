package com.oculus.qplclient.facade;

import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public final /* synthetic */ class QuickPerformanceLoggerFacade$$ExternalSyntheticBackport0 {
    public static /* synthetic */ String m(CharSequence charSequence, CharSequence[] charSequenceArr) {
        if (charSequence == null) {
            throw AnonymousClass001.A0O("delimiter");
        }
        StringBuilder A0g = AnonymousClass001.A0g();
        int length = charSequenceArr.length;
        if (length > 0) {
            A0g.append(charSequenceArr[0]);
            for (int i = 1; i < length; i++) {
                A0g.append(charSequence);
                A0g.append(charSequenceArr[i]);
            }
        }
        return A0g.toString();
    }
}
