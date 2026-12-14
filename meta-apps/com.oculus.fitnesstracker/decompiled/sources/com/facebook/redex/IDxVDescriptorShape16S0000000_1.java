package com.facebook.redex;

import X.AnonymousClass000;
import X.C138810g;
import X.C14Z;

/* loaded from: classes2.dex */
public class IDxVDescriptorShape16S0000000_1 implements C14Z {
    public final int A00;

    public IDxVDescriptorShape16S0000000_1(int i) {
        this.A00 = i;
    }

    @Override // X.C14Z
    public final /* bridge */ /* synthetic */ int A3e(Object obj) {
        switch (this.A00) {
            case 0:
                throw AnonymousClass000.A0I("getSizeBytes");
            case 1:
                return ((C138810g) obj).A02();
            default:
                return 0;
        }
    }
}
