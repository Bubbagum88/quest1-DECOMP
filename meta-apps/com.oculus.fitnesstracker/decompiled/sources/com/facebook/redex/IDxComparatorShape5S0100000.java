package com.facebook.redex;

import X.C06090eQ;
import android.view.View;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.ViewGroupManager;
import java.io.File;
import java.util.Comparator;

/* loaded from: classes.dex */
public class IDxComparatorShape5S0100000 implements Comparator {
    public Object A00;
    public final int A01;

    public IDxComparatorShape5S0100000(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        int intValue;
        int intValue2;
        switch (this.A01) {
            case 3:
                long j = ((C06090eQ) obj).A00 - ((C06090eQ) obj2).A00;
                if (j == 0) {
                    return 0;
                }
                return j < 0 ? -1 : 1;
            case 4:
                View view = (View) obj2;
                Integer viewZIndex = ViewGroupManager.getViewZIndex((View) obj);
                if (viewZIndex == null) {
                    viewZIndex = r1;
                }
                Integer viewZIndex2 = ViewGroupManager.getViewZIndex(view);
                r1 = viewZIndex2 != null ? viewZIndex2 : 0;
                intValue = viewZIndex.intValue();
                intValue2 = r1.intValue();
                break;
            case 5:
                intValue = ((ReadableMap) obj).getInt("index");
                intValue2 = ((ReadableMap) obj2).getInt("index");
                break;
            default:
                return ((File) obj).getName().compareTo(((File) obj2).getName());
        }
        return intValue - intValue2;
    }
}
