package X;

import android.content.IntentFilter;
import androidx.collection.SimpleArrayMap;
import com.oculus.deviceconfigclient.shared.Constants;
import java.util.Collection;

/* renamed from: X.0WW, reason: invalid class name */
/* loaded from: classes.dex */
public class C0WW extends C0fA {
    public final SimpleArrayMap mActionMap;
    public Collection mActionRemoved;
    public IntentFilter mCachedIntentFilter;

    public C0WW(C0rb c0rb) {
        SimpleArrayMap simpleArrayMap = new SimpleArrayMap(1);
        this.mActionMap = simpleArrayMap;
        simpleArrayMap.put(Constants.DC_SET_CLIENT_VALUES_ACTION, c0rb);
    }
}
