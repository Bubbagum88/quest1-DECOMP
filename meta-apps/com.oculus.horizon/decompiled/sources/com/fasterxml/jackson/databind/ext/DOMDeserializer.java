package com.fasterxml.jackson.databind.ext;

import com.fasterxml.jackson.databind.deser.std.FromStringDeserializer;
import java.io.StringReader;
import javax.xml.parsers.DocumentBuilderFactory;
import kotlin.C003303x;
import kotlin.C2V8;
import org.w3c.dom.Document;
import org.w3c.dom.Node;
import org.xml.sax.InputSource;

/* loaded from: classes2.dex */
public abstract class DOMDeserializer<T> extends FromStringDeserializer<T> {
    public static final DocumentBuilderFactory A00;
    public static final long serialVersionUID = 1;

    public static class DocumentDeserializer extends DOMDeserializer<Document> {
        public static final long serialVersionUID = 1;

        public DocumentDeserializer() {
            super(Document.class);
        }
    }

    public static class NodeDeserializer extends DOMDeserializer<Node> {
        public static final long serialVersionUID = 1;

        public NodeDeserializer() {
            super(Node.class);
        }
    }

    public static final Document A00(String str) throws IllegalArgumentException {
        try {
            return A00.newDocumentBuilder().parse(new InputSource(new StringReader(str)));
        } catch (Exception e) {
            throw new IllegalArgumentException(C003303x.A02("Failed to parse JSON String as XML: ", e.getMessage()), e);
        }
    }

    static {
        DocumentBuilderFactory documentBuilderFactoryNewInstance = DocumentBuilderFactory.newInstance();
        A00 = documentBuilderFactoryNewInstance;
        documentBuilderFactoryNewInstance.setNamespaceAware(true);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/2V8;)TT; */
    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final Object A0h(C2V8 c2v8, String str) {
        return A00(str);
    }

    public DOMDeserializer(Class<T> cls) {
        super(cls);
    }
}
