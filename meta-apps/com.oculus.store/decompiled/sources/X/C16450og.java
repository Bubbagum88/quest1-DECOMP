package X;

import android.database.ContentObserver;
import android.net.Uri;
import android.os.Handler;
import android.os.SystemClock;
import com.facebook.react.bridge.CxxCallbackImpl;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.react.library.LibraryModule;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0og, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16450og extends ContentObserver {
    public final Uri A00;
    public final Handler A01;
    public final C16460oh A02;

    public C16450og(Uri uri, Handler handler, C16460oh c16460oh) {
        super(handler);
        this.A00 = uri;
        this.A02 = c16460oh;
        this.A01 = handler;
    }

    @Override // android.database.ContentObserver
    public final void onChange(boolean z, Uri uri) {
        C16460oh c16460oh = this.A02;
        if (uri == null) {
            throw new IllegalArgumentException("invalid args");
        }
        List<String> pathSegments = uri.getPathSegments();
        String str = (pathSegments == null || pathSegments.size() <= 1) ? null : pathSegments.get(1);
        LibraryModule libraryModule = c16460oh.A00;
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        Map<String, Long> map = libraryModule.A06;
        Iterator<Map.Entry<String, Long>> it = map.entrySet().iterator();
        while (it.hasNext()) {
            if (jElapsedRealtime - it.next().getValue().longValue() > 1000) {
                it.remove();
            }
        }
        map.put(str, Long.valueOf(jElapsedRealtime));
        boolean zContainsKey = map.containsKey(null);
        if (map.size() > 3) {
            if (jElapsedRealtime - libraryModule.A00 > 1000 && !zContainsKey) {
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                writableNativeMap.putNull("packageName");
                CxxCallbackImpl cxxCallbackImpl = ((AbstractC24531Cs) libraryModule).A00;
                if (cxxCallbackImpl != null) {
                    cxxCallbackImpl.invoke("onLibraryUpdated", writableNativeMap);
                }
            }
            libraryModule.A00 = jElapsedRealtime;
            return;
        }
        WritableNativeMap writableNativeMap2 = new WritableNativeMap();
        if (str != null) {
            writableNativeMap2.putString("packageName", str);
        } else {
            writableNativeMap2.putNull("packageName");
        }
        CxxCallbackImpl cxxCallbackImpl2 = ((AbstractC24531Cs) libraryModule).A00;
        if (cxxCallbackImpl2 != null) {
            cxxCallbackImpl2.invoke("onLibraryUpdated", writableNativeMap2);
        }
    }
}
