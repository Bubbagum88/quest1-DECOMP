package com.facebook.video.heroplayer.service;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CaptionsState {
    final List<String> availableTextLanguages;
    public final boolean isEnabled;
    public final String selectedTextLanguage;

    public CaptionsState(List<String> list, String str, boolean z) {
        this.availableTextLanguages = new ArrayList(list);
        this.selectedTextLanguage = str;
        this.isEnabled = z;
    }

    public CaptionsState(String str, boolean z) {
        this(Collections.emptyList(), str, z);
    }

    public CaptionsState() {
        this(Collections.emptyList(), null, false);
    }

    public final boolean equals(Object obj) {
        boolean zEquals;
        boolean zEquals2;
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            CaptionsState captionsState = (CaptionsState) obj;
            if (this.isEnabled == captionsState.isEnabled) {
                List<String> list = this.availableTextLanguages;
                List<String> list2 = captionsState.availableTextLanguages;
                if (list != null) {
                    zEquals = list.equals(list2);
                } else {
                    zEquals = list2 == null;
                }
                if (zEquals) {
                    String str = this.selectedTextLanguage;
                    String str2 = captionsState.selectedTextLanguage;
                    if (str != null) {
                        zEquals2 = str.equals(str2);
                    } else {
                        zEquals2 = str2 == null;
                    }
                    if (zEquals2) {
                        return true;
                    }
                }
            }
        }
        return false;
    }

    public final String toString() {
        return "CaptionsState{availableTextLanguages=" + this.availableTextLanguages + ", selectedTextLanguage='" + this.selectedTextLanguage + "', isEnabled=" + this.isEnabled + '}';
    }
}
