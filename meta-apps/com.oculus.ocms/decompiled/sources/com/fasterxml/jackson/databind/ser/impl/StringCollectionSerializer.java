package com.fasterxml.jackson.databind.ser.impl;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.std.StaticListSerializerBase;
import java.util.Collection;
import kotlin.InterfaceC01200Hf;

@JacksonStdImpl
/* loaded from: classes.dex */
public class StringCollectionSerializer extends StaticListSerializerBase<Collection<String>> implements InterfaceC01200Hf {
    public StringCollectionSerializer() {
        super(Collection.class);
    }
}
