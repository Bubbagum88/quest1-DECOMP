package com.facebook.imagepipeline.memory;

import X.AbstractC39911uW;
import X.C12060fs;
import X.C2SY;
import X.C44862Cf;
import X.InterfaceC39951ua;
import X.InterfaceC40001uf;

/* loaded from: classes.dex */
public class NativeMemoryChunkPool extends AbstractC39911uW {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public NativeMemoryChunkPool(InterfaceC40001uf interfaceC40001uf, C44862Cf c44862Cf, C2SY c2sy) {
        super(interfaceC40001uf, c44862Cf, c2sy);
        C12060fs.A0P(interfaceC40001uf, 0);
        C12060fs.A0P(c44862Cf, 1);
        C12060fs.A0P(c2sy, 2);
    }

    @Override // X.AbstractC39881uT
    public final /* bridge */ /* synthetic */ InterfaceC39951ua A03(int i) {
        return new NativeMemoryChunk(i);
    }
}
