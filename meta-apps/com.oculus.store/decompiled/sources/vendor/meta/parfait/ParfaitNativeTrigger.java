package vendor.meta.parfait;

import X.C12060fs;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.RandomAccess;
import java.util.concurrent.ArrayBlockingQueue;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public final class ParfaitNativeTrigger {
    public static final ThreadPoolExecutor A00 = new ThreadPoolExecutor(1, 1, 0, TimeUnit.MILLISECONDS, new ArrayBlockingQueue(8), new ThreadFactory() { // from class: X.1OH
        @Override // java.util.concurrent.ThreadFactory
        public final Thread newThread(Runnable runnable) {
            return new Thread(runnable, "ParfaitNativeTrigger");
        }
    }, new ThreadPoolExecutor.DiscardOldestPolicy());

    public static final void startTrace(final String str, final String str2, final long j, final String[] strArr) {
        C12060fs.A0R(str, 0, strArr);
        A00.execute(new Runnable() { // from class: X.0hp
            public static final String __redex_internal_original_name = "ParfaitNativeTrigger$startTrace$1";

            @Override // java.lang.Runnable
            public final void run() {
                ArrayList arrayListA0t;
                Iterator it;
                String str3 = str;
                long j2 = j;
                String str4 = str2;
                List listAsList = Arrays.asList(strArr);
                if (listAsList instanceof RandomAccess) {
                    int size = listAsList.size();
                    arrayListA0t = AnonymousClass000.A0u((size / 2) + (AnonymousClass002.A1M(size % 2) ? 1 : 0));
                    int i = 0;
                    while (i < size && 2 <= size - i) {
                        ArrayList arrayListA0u = AnonymousClass000.A0u(2);
                        int i2 = 0;
                        do {
                            arrayListA0u.add(listAsList.get(i2 + i));
                            i2++;
                        } while (i2 < 2);
                        arrayListA0t.add(arrayListA0u);
                        i += 2;
                        if (i < 0) {
                            break;
                        }
                    }
                } else {
                    arrayListA0t = AnonymousClass000.A0t();
                    Iterator it2 = listAsList.iterator();
                    C12060fs.A0P(it2, 0);
                    if (it2.hasNext()) {
                        C13010ho c13010ho = new C13010ho(it2, null, 2, 2, false, false);
                        C13030hq c13030hq = new C13030hq();
                        c13030hq.A02 = c13010ho.A03(c13030hq, c13030hq);
                        it = c13030hq;
                    } else {
                        it = C12880hb.A00;
                    }
                    while (it.hasNext()) {
                        AnonymousClass001.A1O(arrayListA0t, it);
                    }
                }
                LinkedHashMap linkedHashMap = new LinkedHashMap(AbstractC03250Dx.A00(arrayListA0t));
                Iterator it3 = arrayListA0t.iterator();
                while (it3.hasNext()) {
                    List list = (List) it3.next();
                    linkedHashMap.put(list.get(0), list.get(1));
                }
                AbstractC17190qH.A00(str3, str4, linkedHashMap, j2);
            }
        });
    }
}
