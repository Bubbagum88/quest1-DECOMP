package com.fasterxml.jackson.databind.ext;

import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import kotlin.AnonymousClass000;
import org.w3c.dom.Node;
import org.w3c.dom.bootstrap.DOMImplementationRegistry;
import org.w3c.dom.ls.DOMImplementationLS;

/* loaded from: classes.dex */
public class DOMSerializer extends StdSerializer<Node> {
    public final DOMImplementationLS A00;

    public DOMSerializer() {
        try {
            this.A00 = (DOMImplementationLS) DOMImplementationRegistry.newInstance().getDOMImplementation("LS");
        } catch (Exception e) {
            throw new IllegalStateException(AnonymousClass000.A0Q(e.getMessage(), AnonymousClass000.A0X("Could not instantiate DOMImplementationRegistry: ")), e);
        }
    }
}
