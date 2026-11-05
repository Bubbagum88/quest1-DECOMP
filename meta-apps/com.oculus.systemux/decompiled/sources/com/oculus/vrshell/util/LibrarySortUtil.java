package com.oculus.vrshell.util;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.library.model.App;
import com.oculus.tablet.library.common.models.LibrarySorter;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;
import java.util.Locale;
import java.util.function.Function;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibrarySortUtil {
    public static List<String> getPrototypeOrganizationIds(Context context) {
        return Arrays.asList(DeviceConfigHelper.getString(context, SystemUXDeviceConfig.LIBRARY_PROTOTYPE_ORGANIZATION_IDS).split(","));
    }

    /* renamed from: com.oculus.vrshell.util.LibrarySortUtil$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$tablet$library$common$models$LibrarySorter = new int[LibrarySorter.values().length];

        static {
            try {
                $SwitchMap$com$oculus$tablet$library$common$models$LibrarySorter[LibrarySorter.MOST_RECENT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$tablet$library$common$models$LibrarySorter[LibrarySorter.LEAST_RECENT.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$tablet$library$common$models$LibrarySorter[LibrarySorter.A_TO_Z.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$tablet$library$common$models$LibrarySorter[LibrarySorter.Z_TO_A.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public static void sortAppsBySorter(List<App> list, @Nullable LibrarySorter librarySorter) {
        if (librarySorter == null) {
            return;
        }
        int i = AnonymousClass1.$SwitchMap$com$oculus$tablet$library$common$models$LibrarySorter[librarySorter.ordinal()];
        if (i == 1 || i == 2) {
            Collections.sort(list, new RecencyComparator());
            if (librarySorter == LibrarySorter.LEAST_RECENT) {
                Collections.reverse(list);
                return;
            }
            return;
        }
        if (i == 3 || i == 4) {
            Collections.sort(list, Comparator.comparing(new Function() { // from class: com.oculus.vrshell.util.-$$Lambda$LibrarySortUtil$OJ_OQxb7Jx2DWYG6GUhG6kkJqMU
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((App) obj).displayName.toLowerCase(Locale.getDefault());
                }
            }));
            if (librarySorter == LibrarySorter.Z_TO_A) {
                Collections.reverse(list);
            }
        }
    }

    public static class RecencyComparator implements Comparator<App> {
        @Override // java.util.Comparator
        public int compare(App app, App app2) {
            long j = app.recentActivityMs;
            long j2 = app2.recentActivityMs;
            if (String.valueOf(j).length() == 10) {
                j *= 1000;
            }
            if (String.valueOf(j2).length() == 10) {
                j2 *= 1000;
            }
            return (j2 > j ? 1 : (j2 == j ? 0 : -1));
        }
    }
}
