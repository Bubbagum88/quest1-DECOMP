package com.facebook.flatbuffers;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.nio.ByteBuffer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class Extension {
    public final ByteBuffer contentBuffer;
    public final int length;
    public final int offset;
    public final int origin;
    public final int pivot;

    @VisibleForTesting
    public Extension(int i, int i2, ByteBuffer byteBuffer, int i3, int i4) {
        this.origin = i;
        this.pivot = i2;
        this.contentBuffer = byteBuffer;
        this.offset = i3;
        this.length = i4;
    }
}
