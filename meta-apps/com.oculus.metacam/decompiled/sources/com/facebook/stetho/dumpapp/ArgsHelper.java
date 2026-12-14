package com.facebook.stetho.dumpapp;

import java.util.Iterator;

/* loaded from: classes.dex */
public class ArgsHelper {
    public static String nextArg(Iterator<String> it, String str) throws DumpUsageException {
        if (it.hasNext()) {
            return it.next();
        }
        throw new DumpUsageException(str);
    }

    public static String nextOptionalArg(Iterator<String> it, String str) {
        return it.hasNext() ? it.next() : str;
    }
}
