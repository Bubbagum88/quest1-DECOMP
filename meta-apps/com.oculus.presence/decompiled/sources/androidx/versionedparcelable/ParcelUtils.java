package androidx.versionedparcelable;

import X.AnonymousClass000;
import X.AnonymousClass002;
import android.os.Bundle;
import android.os.Parcelable;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class ParcelUtils {
    public static final String INNER_BUNDLE_KEY = "a";

    public static VersionedParcelable fromInputStream(InputStream inputStream) {
        return new VersionedParcelStream(inputStream, null).readVersionedParcelable();
    }

    public static VersionedParcelable getVersionedParcelable(Bundle bundle, String str) {
        try {
            Bundle bundle2 = (Bundle) bundle.getParcelable(str);
            if (bundle2 == null) {
                return null;
            }
            bundle2.setClassLoader(ParcelUtils.class.getClassLoader());
            return fromParcelable(bundle2.getParcelable(INNER_BUNDLE_KEY));
        } catch (RuntimeException unused) {
            return null;
        }
    }

    public static void toOutputStream(VersionedParcelable versionedParcelable, OutputStream outputStream) {
        VersionedParcelStream versionedParcelStream = new VersionedParcelStream(null, outputStream);
        versionedParcelStream.writeVersionedParcelable(versionedParcelable);
        versionedParcelStream.closeField();
    }

    public static VersionedParcelable fromParcelable(Parcelable parcelable) {
        if (parcelable instanceof ParcelImpl) {
            return ((ParcelImpl) parcelable).mParcel;
        }
        throw AnonymousClass000.A0X("Invalid parcel");
    }

    public static void putVersionedParcelable(Bundle bundle, String str, VersionedParcelable versionedParcelable) {
        if (versionedParcelable != null) {
            Bundle A0U = AnonymousClass002.A0U();
            A0U.putParcelable(INNER_BUNDLE_KEY, new ParcelImpl(versionedParcelable));
            bundle.putParcelable(str, A0U);
        }
    }

    public static Parcelable toParcelable(VersionedParcelable versionedParcelable) {
        return new ParcelImpl(versionedParcelable);
    }

    public static List getVersionedParcelableList(Bundle bundle, String str) {
        ArrayList A0v = AnonymousClass000.A0v();
        try {
            Bundle bundle2 = (Bundle) bundle.getParcelable(str);
            bundle2.setClassLoader(ParcelUtils.class.getClassLoader());
            Iterator it = bundle2.getParcelableArrayList(INNER_BUNDLE_KEY).iterator();
            while (it.hasNext()) {
                A0v.add(fromParcelable((Parcelable) it.next()));
            }
            return A0v;
        } catch (RuntimeException unused) {
            return null;
        }
    }

    public static void putVersionedParcelableList(Bundle bundle, String str, List list) {
        Bundle A0U = AnonymousClass002.A0U();
        ArrayList<? extends Parcelable> A0v = AnonymousClass000.A0v();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            A0v.add(new ParcelImpl((VersionedParcelable) it.next()));
        }
        A0U.putParcelableArrayList(INNER_BUNDLE_KEY, A0v);
        bundle.putParcelable(str, A0U);
    }
}
