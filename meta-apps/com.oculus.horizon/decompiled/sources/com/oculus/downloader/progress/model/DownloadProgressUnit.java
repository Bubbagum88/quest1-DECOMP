package com.oculus.downloader.progress.model;

import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public class DownloadProgressUnit {

    @Nullable
    public DownloadProgressItem mApkItem;

    @Nullable
    public Map<Long, DownloadProgressItem> mAssetItems;

    @Nullable
    public DownloadProgressItem mObbItem;
    public final String mPackageName;

    public final synchronized long A00() {
        long jA02;
        DownloadProgressItem downloadProgressItem = this.mApkItem;
        jA02 = downloadProgressItem != null ? 0 + downloadProgressItem.A02() : 0L;
        DownloadProgressItem downloadProgressItem2 = this.mObbItem;
        if (downloadProgressItem2 != null) {
            jA02 += downloadProgressItem2.A02();
        }
        Map<Long, DownloadProgressItem> map = this.mAssetItems;
        if (map != null) {
            Iterator itA0s = C08520qb.A0s(map);
            while (itA0s.hasNext()) {
                jA02 += ((DownloadProgressItem) itA0s.next()).A02();
            }
        }
        return jA02;
    }

    public final synchronized long A01() {
        long jA04;
        DownloadProgressItem downloadProgressItem = this.mApkItem;
        jA04 = downloadProgressItem != null ? 0 + downloadProgressItem.A04() : 0L;
        DownloadProgressItem downloadProgressItem2 = this.mObbItem;
        if (downloadProgressItem2 != null) {
            jA04 += downloadProgressItem2.A04();
        }
        Map<Long, DownloadProgressItem> map = this.mAssetItems;
        if (map != null) {
            Iterator itA0s = C08520qb.A0s(map);
            while (itA0s.hasNext()) {
                jA04 += ((DownloadProgressItem) itA0s.next()).A04();
            }
        }
        return jA04;
    }

    public DownloadProgressUnit(String str) {
        this.mPackageName = str;
    }
}
