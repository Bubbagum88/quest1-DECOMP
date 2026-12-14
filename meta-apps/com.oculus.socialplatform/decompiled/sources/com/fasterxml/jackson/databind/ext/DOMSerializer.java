package com.fasterxml.jackson.databind.ext;

import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C0q2;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.InterfaceC08391rh;
import org.w3c.dom.Node;
import org.w3c.dom.bootstrap.DOMImplementationRegistry;
import org.w3c.dom.ls.DOMImplementationLS;

/* loaded from: classes.dex */
public class DOMSerializer extends StdSerializer<Node> {
    public final DOMImplementationLS A00;

    public DOMSerializer() {
        super(Node.class);
        try {
            this.A00 = (DOMImplementationLS) DOMImplementationRegistry.newInstance().getDOMImplementation("LS");
        } catch (Exception e) {
            throw new IllegalStateException(AnonymousClass001.A0Z(e.getMessage(), AnonymousClass001.A0i("Could not instantiate DOMImplementationRegistry: ")), e);
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        if (interfaceC08391rh != null) {
            throw AnonymousClass001.A0O("expectAnyFormat");
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        Node node = (Node) obj;
        DOMImplementationLS dOMImplementationLS = this.A00;
        if (dOMImplementationLS == null) {
            throw AnonymousClass001.A0N("Could not find DOM LS");
        }
        c0qR.A0Z(dOMImplementationLS.createLSSerializer().writeToString(node));
    }
}
