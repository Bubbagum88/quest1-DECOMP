package com.oculus.downloader.progress.model;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.C04790l0;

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
            Iterator itA0t = C04790l0.A0t(map);
            while (itA0t.hasNext()) {
                jA02 += ((DownloadProgressItem) itA0t.next()).A02();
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
            Iterator itA0t = C04790l0.A0t(map);
            while (itA0t.hasNext()) {
                jA04 += ((DownloadProgressItem) itA0t.next()).A04();
            }
        }
        return jA04;
    }

    @Nullable
    public final synchronized DownloadProgressItem A02() {
        DownloadProgressItem downloadProgressItem;
        DownloadProgressItem downloadProgressItem2 = this.mApkItem;
        if (downloadProgressItem2 == null) {
            downloadProgressItem = null;
        } else {
            downloadProgressItem = new DownloadProgressItem(downloadProgressItem2.mPackageName, downloadProgressItem2.mUpdateId);
            downloadProgressItem.A05(this.mApkItem.A01(), this.mApkItem.A00(), this.mApkItem.A03(), this.mApkItem.A04(), this.mApkItem.A02());
        }
        return downloadProgressItem;
    }

    @Nullable
    public final synchronized DownloadProgressItem A03() {
        DownloadProgressItem downloadProgressItem;
        DownloadProgressItem downloadProgressItem2 = this.mObbItem;
        if (downloadProgressItem2 == null) {
            downloadProgressItem = null;
        } else {
            downloadProgressItem = new DownloadProgressItem(downloadProgressItem2.mPackageName, downloadProgressItem2.mUpdateId);
            downloadProgressItem.A05(this.mObbItem.A01(), this.mObbItem.A00(), this.mObbItem.A03(), this.mObbItem.A04(), this.mObbItem.A02());
        }
        return downloadProgressItem;
    }

    @Nullable
    public final synchronized Map<Long, DownloadProgressItem> A04() {
        Map<Long, DownloadProgressItem> map;
        map = this.mAssetItems;
        return map == null ? null : new HashMap(map);
    }

    public DownloadProgressUnit(String str) {
        this.mPackageName = str;
    }
}
