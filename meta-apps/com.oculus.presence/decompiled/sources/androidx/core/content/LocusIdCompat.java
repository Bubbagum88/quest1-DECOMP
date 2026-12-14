package androidx.core.content;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C00170Hu;
import android.content.LocusId;
import android.os.Build;
import androidx.core.util.Preconditions;

/* loaded from: classes.dex */
public final class LocusIdCompat {
    public final String mId;
    public final LocusId mWrapped;

    public class Api29Impl {
        public static LocusId create(String str) {
            return new LocusId(str);
        }

        public static String getId(LocusId locusId) {
            return locusId.getId();
        }
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        String str = this.mId;
        String str2 = ((LocusIdCompat) obj).mId;
        return str == null ? str2 == null : str.equals(str2);
    }

    private String getSanitizedId() {
        int length = this.mId.length();
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(length);
        return AnonymousClass000.A0k("_chars", A0z);
    }

    public static LocusIdCompat toLocusIdCompat(LocusId locusId) {
        Preconditions.checkNotNull(locusId, "locusId cannot be null");
        String id = Api29Impl.getId(locusId);
        Preconditions.checkStringNotEmpty(id, "id cannot be empty");
        return new LocusIdCompat(id);
    }

    public int hashCode() {
        String str = this.mId;
        return (str == null ? 0 : str.hashCode()) + 31;
    }

    public String toString() {
        return C00170Hu.A0B("LocusIdCompat[", getSanitizedId(), "]");
    }

    public LocusIdCompat(String str) {
        Preconditions.checkStringNotEmpty(str, "id cannot be empty");
        this.mId = str;
        this.mWrapped = Build.VERSION.SDK_INT >= 29 ? Api29Impl.create(str) : null;
    }

    public String getId() {
        return this.mId;
    }

    public LocusId toLocusId() {
        return this.mWrapped;
    }
}
