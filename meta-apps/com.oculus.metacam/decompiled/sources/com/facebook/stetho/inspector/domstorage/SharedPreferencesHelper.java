package com.facebook.stetho.inspector.domstorage;

import android.content.SharedPreferences;
import java.util.Comparator;
import java.util.Map;
import java.util.Set;
import java.util.TreeSet;

/* loaded from: classes.dex */
public class SharedPreferencesHelper {

    /* renamed from: com.facebook.stetho.inspector.domstorage.SharedPreferencesHelper$1, reason: invalid class name */
    public static class AnonymousClass1 implements Comparator<Map.Entry<String, ?>> {
        @Override // java.util.Comparator
        public /* bridge */ /* synthetic */ int compare(Map.Entry<String, ?> entry, Map.Entry<String, ?> entry2) {
            return entry.getKey().compareTo(entry2.getKey());
        }
    }

    public static Set<Map.Entry<String, ?>> getSharedPreferenceEntriesSorted(SharedPreferences sharedPreferences) {
        TreeSet treeSet = new TreeSet(new AnonymousClass1());
        treeSet.addAll(sharedPreferences.getAll().entrySet());
        return treeSet;
    }
}
