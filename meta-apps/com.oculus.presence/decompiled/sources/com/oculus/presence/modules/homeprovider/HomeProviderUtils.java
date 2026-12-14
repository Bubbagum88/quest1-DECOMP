package com.oculus.presence.modules.homeprovider;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.home.HomeFragment;
import com.oculus.graphql.oculus.presence.home.HomeFragmentImpl;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import java.util.function.Function;

/* loaded from: classes2.dex */
public class HomeProviderUtils {
    public static final String ANCHORED_HOME_GROUP = "AnchoredHomeGroup";
    public static final String CURRENT_USER_HOME_GROUP = "CurrentUserHomeGroup";
    public static final String MISC_GROUP = "MiscGroup";

    /* JADX WARN: Multi-variable type inference failed */
    public static DeeplinkTarget A00(HomeFragment homeFragment) {
        C1Lu c1Lu = (C1Lu) homeFragment;
        String str = (String) C1Lu.A04(c1Lu, HomeFragmentImpl.EnvironmentConfig.class, "environment_config").map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$4oiTB9gIOtNcC5Uea6mS0qwXQko
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C1Lu) ((HomeFragment.EnvironmentConfig) obj)).A06(HomeFragmentImpl.EnvironmentConfig.SourceEnvironmentApp.class, "source_environment_app");
            }
        }).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$Skc6PMUDF3FxcFl53RM3xmal6uE
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C1Lu) ((HomeFragment.EnvironmentConfig.SourceEnvironmentApp) obj)).A09("package_name");
            }
        }).orElse(null);
        DeeplinkTarget deeplinkTarget = new DeeplinkTarget();
        long j = 0;
        try {
            String A09 = c1Lu.A09("id");
            if (A09 != null) {
                j = Long.parseLong(A09);
            }
        } catch (NumberFormatException unused) {
        }
        deeplinkTarget.id = j;
        deeplinkTarget.appPackageName = str;
        return deeplinkTarget;
    }
}
