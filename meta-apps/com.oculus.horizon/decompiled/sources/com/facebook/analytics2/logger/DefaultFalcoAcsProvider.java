package com.facebook.analytics2.logger;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import javax.annotation.Nullable;

@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DefaultFalcoAcsProvider {
    @Nullable
    public String getClaim() {
        return null;
    }

    public void init() {
    }

    public boolean isACSEnabled() {
        return false;
    }

    public DefaultFalcoAcsProvider(Context context) {
    }

    public DefaultFalcoAcsProvider() {
    }
}
