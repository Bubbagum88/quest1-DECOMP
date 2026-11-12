package com.fasterxml.jackson.databind.ser.impl;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.std.StaticListSerializerBase;
import java.util.List;
import kotlin.InterfaceC01200Hf;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class IndexedStringListSerializer extends StaticListSerializerBase<List<String>> implements InterfaceC01200Hf {
    public IndexedStringListSerializer() {
        super(List.class);
    }
}
