package com.google.common.hash;

/* loaded from: classes.dex */
public final class Hashing {
    static final int GOOD_FAST_HASH_SEED = (int) System.currentTimeMillis();

    static class Md5Holder {
        static final HashFunction MD5 = new MessageDigestHashFunction("MD5", "Hashing.md5()");
    }

    @Deprecated
    public static HashFunction md5() {
        return Md5Holder.MD5;
    }
}
