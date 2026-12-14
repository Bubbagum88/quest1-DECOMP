package com.oculus.common.socialtablet.util;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.util.EducationTooltipUtil;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class EducationTooltipInstanceManager {
    public static final Map<EducationTooltipUtil.EducationTooltipType, EducationTooltip> sInstances = new ConcurrentHashMap();

    @Nullable
    public static EducationTooltip get(EducationTooltipUtil.EducationTooltipType educationTooltipType) {
        return sInstances.get(educationTooltipType);
    }

    public static boolean has(EducationTooltipUtil.EducationTooltipType educationTooltipType) {
        return sInstances.containsKey(educationTooltipType);
    }

    public static void remove(EducationTooltipUtil.EducationTooltipType educationTooltipType) {
        sInstances.remove(educationTooltipType);
    }

    public static void set(EducationTooltipUtil.EducationTooltipType educationTooltipType, EducationTooltip educationTooltip) {
        sInstances.put(educationTooltipType, educationTooltip);
    }
}
