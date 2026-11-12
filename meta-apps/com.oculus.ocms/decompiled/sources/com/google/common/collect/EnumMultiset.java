package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.lang.Enum;
import kotlin.C0SR;

@GwtCompatible(emulated = true)
/* loaded from: classes.dex */
public abstract class EnumMultiset<E extends Enum<E>> extends C0SR<E> implements Serializable {

    @GwtIncompatible
    public static final long serialVersionUID = 0;

    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws IOException, ClassNotFoundException {
        throw null;
    }

    @GwtIncompatible
    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        throw null;
    }
}
