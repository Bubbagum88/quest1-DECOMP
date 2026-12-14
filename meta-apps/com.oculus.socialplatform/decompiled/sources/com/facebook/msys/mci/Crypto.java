package com.facebook.msys.mci;

import androidx.annotation.Nullable;
import com.facebook.proguard.annotations.DoNotStrip;
import java.io.IOException;

@DoNotStrip
/* loaded from: classes2.dex */
public interface Crypto {
    @DoNotStrip
    byte[] computeMd5(byte[] bArr);

    @Nullable
    @DoNotStrip
    String computeSHA256(String str, String str2) throws IOException;

    @DoNotStrip
    String computeSHA256(byte[] bArr, String str);
}
