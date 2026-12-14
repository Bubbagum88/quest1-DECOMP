package com.oculus.common.socialtablet.navbar;

import com.oculus.os.PreferencesManager;
import kotlin.C2Sy;
import kotlin.C2T7;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "Lcom/oculus/os/PreferencesManager;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class UserActivationPrefsManager$preferencesManager$2 extends C2T7 implements C2Sy<PreferencesManager> {
    public static final UserActivationPrefsManager$preferencesManager$2 INSTANCE = new UserActivationPrefsManager$preferencesManager$2();

    public UserActivationPrefsManager$preferencesManager$2() {
        super(0);
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // kotlin.C2Sy
    @NotNull
    public final PreferencesManager invoke() {
        return new PreferencesManager();
    }
}
