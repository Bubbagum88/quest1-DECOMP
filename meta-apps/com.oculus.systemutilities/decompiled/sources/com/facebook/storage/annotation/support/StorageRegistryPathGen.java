package com.facebook.storage.annotation.support;

import android.text.TextUtils;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class StorageRegistryPathGen {
    private static final String[] PATCH_TOKENS = {"__subdir__", "__version__", "__scope__"};

    @Nullable
    private static String genExtrasForId(int i, Map<String, String> map) {
        String str = null;
        if (TextUtils.isEmpty(null)) {
            return null;
        }
        for (String str2 : PATCH_TOKENS) {
            if (str.contains(str2)) {
                String str3 = map.get(str2);
                if (!TextUtils.isEmpty(str3)) {
                    str = str.replace(str2, str3);
                }
            }
        }
        return str;
    }

    public static Pair<Integer, String> genFromId(int i, Map<String, String> map) {
        String str;
        String str2;
        switch (i) {
            case 194178138:
                str = "app_sigquit";
                break;
            case 398883841:
                str = "app_videolite-logs";
                break;
            case 1108757295:
                str = "files/GkBootstrap";
                break;
            case 1638712265:
                str = "app_traces";
                break;
            case 1824693925:
                str = "app_acra-reports";
                break;
            case 1874789883:
                str = "app_minidumps";
                break;
            case 2043855738:
                str = "app_traces_upload";
                break;
            case 2089923266:
                str = "files/videolite-bk";
                break;
            default:
                str = null;
                break;
        }
        Pair pair = new Pair(0, str);
        String genExtrasForId = genExtrasForId(i, map);
        Integer num = (Integer) pair.first;
        if (genExtrasForId == null) {
            str2 = (String) pair.second;
        } else {
            str2 = ((String) pair.second) + "/" + genExtrasForId;
        }
        return new Pair<>(num, str2);
    }
}
