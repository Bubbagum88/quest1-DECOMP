package X;

import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.1Tz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27501Tz {
    public QuickPerformanceLogger A00;
    public final List<InterfaceC28321Yr> A01;
    public volatile C28271Ym A02;

    public C27501Tz(List<? extends InterfaceC28321Yr> list) {
        List<InterfaceC28321Yr> listSynchronizedList = Collections.synchronizedList(new ArrayList());
        C12060fs.A0L(listSynchronizedList);
        this.A01 = listSynchronizedList;
        this.A02 = new C28271Ym();
        listSynchronizedList.addAll(list);
    }

    public C27501Tz() {
        List<InterfaceC28321Yr> listSynchronizedList = Collections.synchronizedList(new ArrayList());
        C12060fs.A0L(listSynchronizedList);
        this.A01 = listSynchronizedList;
        this.A02 = new C28271Ym();
    }
}
