package com.oculus.common.socialtablet.navbar;

import android.util.Pair;
import com.oculus.common.socialtablet.prefs.KeysKt;
import com.oculus.os.PreferencesManager;
import kotlin.C2PO;
import kotlin.Lazy;
import kotlin.Metadata;
import kotlin.SynchronizedLazyImpl;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0006\u0010\t\u001a\u00020\nR\u001b\u0010\u0003\u001a\u00020\u00048FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u0007\u0010\b\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u000b"}, d2 = {"Lcom/oculus/common/socialtablet/navbar/UserActivationPrefsManager;", "", "()V", "preferencesManager", "Lcom/oculus/os/PreferencesManager;", "getPreferencesManager", "()Lcom/oculus/os/PreferencesManager;", "preferencesManager$delegate", "Lkotlin/Lazy;", "isUserActivated", "", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.navbar.navbar_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class UserActivationPrefsManager {

    @NotNull
    public final Lazy preferencesManager$delegate;

    @NotNull
    public final PreferencesManager getPreferencesManager() {
        return (PreferencesManager) this.preferencesManager$delegate.getValue();
    }

    public UserActivationPrefsManager() {
        UserActivationPrefsManager$preferencesManager$2 userActivationPrefsManager$preferencesManager$2 = UserActivationPrefsManager$preferencesManager$2.INSTANCE;
        C2PO.A0K(userActivationPrefsManager$preferencesManager$2, 0);
        this.preferencesManager$delegate = new SynchronizedLazyImpl(userActivationPrefsManager$preferencesManager$2);
    }

    public final boolean isUserActivated() {
        Pair integer = getPreferencesManager().getInteger(KeysKt.IS_PEOPLE_TABLET_USER_ACTIVATED);
        C2PO.A0E(integer);
        Boolean bool = (Boolean) integer.first;
        Integer num = (Integer) integer.second;
        C2PO.A0C(bool);
        return bool.booleanValue() && num != null && num.intValue() == 1;
    }
}
