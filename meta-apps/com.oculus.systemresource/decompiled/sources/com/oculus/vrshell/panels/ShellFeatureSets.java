package com.oculus.vrshell.panels;

import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ShellFeatureSets {
    private final Set<String> mShellFeatureSets = new HashSet();

    public ShellFeatureSets(@Nullable String str) {
        if (TextUtils.isEmpty(str)) {
            return;
        }
        this.mShellFeatureSets.addAll(Arrays.asList(str.split(",")));
    }

    public final boolean hasFeature(String str) {
        return this.mShellFeatureSets.contains(str);
    }
}
