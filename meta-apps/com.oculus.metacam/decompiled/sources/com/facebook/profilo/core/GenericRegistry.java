package com.facebook.profilo.core;

import java.util.ArrayList;
import java.util.Iterator;
import javax.annotation.concurrent.GuardedBy;

/* loaded from: classes.dex */
public final class GenericRegistry<EntryType> {

    @GuardedBy("mEntries")
    public int sNextEntryBitShift = 0;

    @GuardedBy("mEntries")
    public final ArrayList<EntryType> mEntries = new ArrayList<>();

    public int getBitMaskFor(EntryType entrytype) {
        int i;
        ArrayList<EntryType> arrayList = this.mEntries;
        synchronized (arrayList) {
            Iterator<EntryType> it = arrayList.iterator();
            i = 0;
            int i2 = 0;
            while (it.hasNext()) {
                if (it.next().equals(entrytype)) {
                    i |= 1 << i2;
                }
                i2++;
            }
        }
        return i;
    }
}
