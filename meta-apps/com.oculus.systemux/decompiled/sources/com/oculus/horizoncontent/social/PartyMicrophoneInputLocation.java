package com.oculus.horizoncontent.social;

import android.util.SparseArray;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum PartyMicrophoneInputLocation {
    APP(0),
    PARTY(1);

    private static final SparseArray<PartyMicrophoneInputLocation> ENUM_MAP;
    private Integer mLocation;

    static {
        SparseArray<PartyMicrophoneInputLocation> sparseArray = new SparseArray<>();
        for (PartyMicrophoneInputLocation partyMicrophoneInputLocation : values()) {
            sparseArray.put(partyMicrophoneInputLocation.getLocation().intValue(), partyMicrophoneInputLocation);
        }
        ENUM_MAP = sparseArray;
    }

    PartyMicrophoneInputLocation(int i) {
        this.mLocation = Integer.valueOf(i);
    }

    public Integer getLocation() {
        return this.mLocation;
    }

    @Nullable
    public static PartyMicrophoneInputLocation get(Integer num) {
        return ENUM_MAP.get(num.intValue());
    }
}
