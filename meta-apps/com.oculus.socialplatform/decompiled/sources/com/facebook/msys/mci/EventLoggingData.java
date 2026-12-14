package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AnonymousClass002;
import kotlin.C08271oU;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Ql;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class EventLoggingData {
    public final long mEventId;

    @Nullable
    public final String mEventName;
    public final boolean mLocal;
    public final int mLogMode;
    public final C08271oU[] mParams;
    public final PrivacyContext mPrivacyContext;

    static {
        C1Ql.A00();
    }

    public EventLoggingData(PrivacyContext privacyContext, @Nullable String str, long j, int i, boolean z, Object[] objArr) {
        int length = objArr.length;
        if (length % 4 != 0) {
            throw AnonymousClass002.A02();
        }
        int i2 = length >> 2;
        this.mPrivacyContext = privacyContext;
        this.mEventName = str;
        this.mEventId = j;
        this.mLogMode = i;
        this.mLocal = z;
        C08271oU[] c08271oUArr = new C08271oU[i2];
        this.mParams = c08271oUArr;
        for (int i3 = 0; i3 < i2; i3++) {
            int i4 = i3 << 2;
            int A07 = C1Gc.A07(objArr[i4]);
            long A06 = C1Ge.A06(objArr[i4 + 1]);
            c08271oUArr[i3] = new C08271oU(objArr[i4 + 3], ((Byte) objArr[i4 + 2]).byteValue(), A07, A06);
        }
    }
}
