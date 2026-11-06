package com.facebook.common.errorreporting;

import com.facebook.acra.info.ExternalProcessInfo;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AbstractFbErrorReporter implements FbErrorReporter {
    public void softReport(SoftError softError, @Nullable ExternalProcessInfo externalProcessInfo) {
        softReport(softError);
    }
}
