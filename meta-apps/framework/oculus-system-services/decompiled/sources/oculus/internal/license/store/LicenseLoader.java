package oculus.internal.license.store;

import android.content.ContentValues;
import com.oculus.license.License;

@FunctionalInterface
/* loaded from: classes.dex */
public interface LicenseLoader {
    License load(ContentValues contentValues) throws Exception;
}
