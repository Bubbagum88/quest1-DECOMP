package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C2Ii;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DefaultUUID implements UUID {
    public static final UUID A00 = new DefaultUUID();

    @Override // com.facebook.msys.mci.UUID
    @DoNotStrip
    public String createString() {
        return C2Ii.A01();
    }
}
