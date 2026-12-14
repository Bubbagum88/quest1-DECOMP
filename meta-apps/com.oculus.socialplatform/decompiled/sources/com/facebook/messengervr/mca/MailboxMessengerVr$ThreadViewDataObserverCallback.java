package com.facebook.messengervr.mca;

import com.facebook.messengervrcqljava.TempMessageList;
import com.facebook.msys.mci.CQLResultSet;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import kotlin.C07381Jy;
import kotlin.C1Jw;

@DoNotStrip
/* loaded from: classes2.dex */
public abstract class MailboxMessengerVr$ThreadViewDataObserverCallback {
    public abstract void callback(C1Jw c1Jw, C07381Jy c07381Jy, @Nullable TempMessageList tempMessageList, int i, int i2);

    @DoNotStrip
    private void callbackJNI(CQLResultSet cQLResultSet, CQLResultSet cQLResultSet2, @Nullable CQLResultSet cQLResultSet3, int i, int i2) {
        callback(new C1Jw(cQLResultSet), new C07381Jy(cQLResultSet2), cQLResultSet3 == null ? null : new TempMessageList(cQLResultSet3), i, i2);
    }
}
