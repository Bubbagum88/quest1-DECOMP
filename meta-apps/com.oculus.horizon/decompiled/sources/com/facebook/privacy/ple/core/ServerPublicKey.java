package com.facebook.privacy.ple.core;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizon.abuse_prevention.VideoUploaderService;
import java.util.Arrays;
import java.util.Objects;
import kotlin.C08540qd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ServerPublicKey {
    public String mProductUseCase = VideoUploaderService.PRODUCT_USE_CASE;
    public byte[] mPublicKey;
    public long mServerTimeStamp;
    public int mValidTillTimeSecs;

    public boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            ServerPublicKey serverPublicKey = (ServerPublicKey) obj;
            if (this.mServerTimeStamp != serverPublicKey.mServerTimeStamp || this.mValidTillTimeSecs != serverPublicKey.mValidTillTimeSecs || !this.mProductUseCase.equals(serverPublicKey.mProductUseCase) || !Arrays.equals(this.mPublicKey, serverPublicKey.mPublicKey)) {
                return false;
            }
        }
        return true;
    }

    public ServerPublicKey(String str, byte[] bArr, long j, int i) {
        this.mPublicKey = bArr;
        this.mServerTimeStamp = j;
        this.mValidTillTimeSecs = i;
    }

    public int hashCode() {
        Object[] objArrA1a = C08540qd.A1a();
        objArrA1a[0] = this.mProductUseCase;
        objArrA1a[1] = Long.valueOf(this.mServerTimeStamp);
        C08540qd.A1S(objArrA1a, this.mValidTillTimeSecs);
        return (Objects.hash(objArrA1a) * 31) + Arrays.hashCode(this.mPublicKey);
    }
}
