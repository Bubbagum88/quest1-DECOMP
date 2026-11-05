package com.facebook.audiofiltercore.interfaces;

import com.facebook.proguard.annotations.DoNotStrip;
import java.io.IOException;

@DoNotStrip
/* loaded from: classes2.dex */
public interface AudioInput {
    @DoNotStrip
    void close();

    @DoNotStrip
    int read(short[] sArr, int i) throws IOException;
}
