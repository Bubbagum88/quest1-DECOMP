package X;

import android.app.PendingIntent;
import android.content.ClipData;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.graphics.Rect;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.0uM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19130uM {
    public static PendingIntent A00(ClipData clipData, ComponentName componentName, Context context, Intent intent, Rect rect, Uri uri, Bundle bundle, String str, String str2, Set set, int i, int i2, int i3) {
        Intent intent2 = new Intent();
        intent2.setComponent(componentName);
        intent2.setFlags(i);
        intent2.setAction(str);
        intent2.setDataAndType(uri, str2);
        intent2.setSourceBounds(rect);
        intent2.setSelector(intent);
        intent2.setClipData(clipData);
        Iterator it = set.iterator();
        while (it.hasNext()) {
            intent2.addCategory(AnonymousClass001.A0k(it));
        }
        if (bundle != null) {
            intent2.setExtrasClassLoader(context.getClassLoader());
            intent2.putExtras(bundle);
        }
        if (intent2.getComponent() == null) {
            throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
        }
        intent2.setPackage(intent2.getComponent().getPackageName());
        if (Build.VERSION.SDK_INT > 30) {
            i3 &= -33554433;
        }
        return PendingIntent.getActivity(context, i2, intent2, i3 | 67108864);
    }
}
