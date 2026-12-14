package com.oculus.os;

import android.os.Bundle;
import android.support.v4.media.MediaPlayer2;
import android.support.v4.view.PointerIconCompat;
import android.util.SparseArray;
import java.util.Optional;

/* loaded from: classes.dex */
public final class Quirk<T> {
    private final int mId;
    private final Loader<T> mLoader;
    private final String mName;
    private static final SparseArray<Quirk<?>> QUIRK_ARRAY = new SparseArray<>();
    private static final Loader<Boolean> BooleanLoader = new Loader<Boolean>() { // from class: com.oculus.os.Quirk.1
        /* JADX INFO: Access modifiers changed from: package-private */
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // com.oculus.os.Quirk.Loader
        public Boolean get(Bundle bundle, String str) {
            return Boolean.valueOf(bundle.getBoolean(str));
        }

        /* JADX INFO: Access modifiers changed from: package-private */
        @Override // com.oculus.os.Quirk.Loader
        public void set(Bundle bundle, String str, Boolean bool) {
            bundle.putBoolean(str, bool.booleanValue());
        }
    };
    private static final Loader<Long> LongLoader = new Loader<Long>() { // from class: com.oculus.os.Quirk.2
        /* JADX INFO: Access modifiers changed from: package-private */
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // com.oculus.os.Quirk.Loader
        public Long get(Bundle bundle, String str) {
            return Long.valueOf(bundle.getLong(str));
        }

        /* JADX INFO: Access modifiers changed from: package-private */
        @Override // com.oculus.os.Quirk.Loader
        public void set(Bundle bundle, String str, Long l) {
            bundle.putLong(str, l.longValue());
        }
    };
    private static final Loader<String> StringLoader = new Loader<String>() { // from class: com.oculus.os.Quirk.3
        /* JADX INFO: Access modifiers changed from: package-private */
        @Override // com.oculus.os.Quirk.Loader
        public String get(Bundle bundle, String str) {
            return bundle.getString(str);
        }

        /* JADX INFO: Access modifiers changed from: package-private */
        @Override // com.oculus.os.Quirk.Loader
        public void set(Bundle bundle, String str, String str2) {
            bundle.putString(str, str2);
        }
    };
    public static final Quirk<Boolean> GrantClearText = new Quirk<>("GrantClearText", 1000, BooleanLoader);
    public static final Quirk<Long> ReducedDalvikVmSize = new Quirk<>("ReducedDalvikVmSize", 1001, LongLoader);
    public static final Quirk<String> OverrideBuildModel = new Quirk<>("OverrideBuildModel", 1002, StringLoader);
    public static final Quirk<Boolean> GrantFullConnectionInfoAccess = new Quirk<>("GrantFullConnectionInfoAccess", 1003, BooleanLoader);
    public static final Quirk<Boolean> FirefoxDisableHWUIAcceleration = new Quirk<>("FirefoxDisableHWUIAcceleration", 1004, BooleanLoader);
    public static final Quirk<Boolean> AlwaysDrawViewRoot = new Quirk<>("AlwaysDrawViewRoot", MediaPlayer2.MEDIAPLAYER2_STATE_ERROR, BooleanLoader);
    public static final Quirk<Boolean> OverrideBuildSerial = new Quirk<>("OverrideBuildSerial", PointerIconCompat.TYPE_CELL, BooleanLoader);

    public String getName() {
        return this.mName;
    }

    int getId() {
        return this.mId;
    }

    public Bundle addToBundle(Bundle bundle, Object obj) {
        this.mLoader.set(bundle, this.mName, obj);
        return bundle;
    }

    public Optional<T> getFromBundle(Bundle bundle) {
        return bundle.containsKey(this.mName) ? Optional.of(this.mLoader.get(bundle, this.mName)) : Optional.empty();
    }

    public static Quirk<?> lookup(int i) {
        return QUIRK_ARRAY.get(i);
    }

    private Quirk(String str, int i, Loader<T> loader) {
        this.mName = str;
        this.mId = i;
        this.mLoader = loader;
    }

    static {
        QUIRK_ARRAY.append(GrantClearText.getId(), GrantClearText);
        QUIRK_ARRAY.append(ReducedDalvikVmSize.getId(), ReducedDalvikVmSize);
        QUIRK_ARRAY.append(OverrideBuildModel.getId(), OverrideBuildModel);
        QUIRK_ARRAY.append(GrantFullConnectionInfoAccess.getId(), GrantFullConnectionInfoAccess);
        QUIRK_ARRAY.append(FirefoxDisableHWUIAcceleration.getId(), FirefoxDisableHWUIAcceleration);
        QUIRK_ARRAY.append(AlwaysDrawViewRoot.getId(), AlwaysDrawViewRoot);
        QUIRK_ARRAY.append(OverrideBuildSerial.getId(), OverrideBuildModel);
    }

    private static abstract class Loader<T> {
        abstract T get(Bundle bundle, String str);

        abstract void set(Bundle bundle, String str, T t);

        private Loader() {
        }
    }
}
