package com.facebook.graphservice.interfaces;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Expensive;
import com.facebook.infer.annotation.ReturnsOwnership;
import com.facebook.infer.annotation.ThreadSafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.io.IOException;
import java.nio.ByteBuffer;

@DoNotStrip
@ThreadSafe
/* loaded from: classes.dex */
public interface TreeSerializer {
    @Expensive
    @Nullable
    @ReturnsOwnership
    <T extends Tree> T deserializeTreeFromByteBuffer(ByteBuffer byteBuffer, Class<T> cls, int i) throws IOException;
}
