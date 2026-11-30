package com.oculus.android.exoplayer2.upstream;

import java.io.IOException;

/* loaded from: classes.dex */
public interface LoaderErrorThrower {

    public static final class Dummy implements LoaderErrorThrower {
        @Override // com.oculus.android.exoplayer2.upstream.LoaderErrorThrower
        public final void maybeThrowError() throws IOException {
        }
    }

    void maybeThrowError() throws IOException;
}
