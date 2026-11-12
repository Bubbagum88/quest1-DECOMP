package com.fasterxml.jackson.databind.ext;

import com.fasterxml.jackson.databind.deser.std.FromStringDeserializer;
import java.io.StringReader;
import javax.xml.parsers.DocumentBuilderFactory;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import org.w3c.dom.Document;
import org.w3c.dom.Node;
import org.xml.sax.InputSource;

/* loaded from: classes.dex */
public abstract class DOMDeserializer<T> extends FromStringDeserializer<T> {
    public static final DocumentBuilderFactory A00;
    public static final long serialVersionUID = 1;

    public static class DocumentDeserializer extends DOMDeserializer<Document> {
        public static final long serialVersionUID = 1;

        public DocumentDeserializer() {
            super(Document.class);
        }

        @Override // com.fasterxml.jackson.databind.ext.DOMDeserializer, com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
        public final /* bridge */ /* synthetic */ Object A0h(AbstractC02470Tm abstractC02470Tm, String str) {
            return DOMDeserializer.A0F(str);
        }
    }

    public static class NodeDeserializer extends DOMDeserializer<Node> {
        public static final long serialVersionUID = 1;

        public NodeDeserializer() {
            super(Node.class);
        }

        @Override // com.fasterxml.jackson.databind.ext.DOMDeserializer, com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
        public final /* bridge */ /* synthetic */ Object A0h(AbstractC02470Tm abstractC02470Tm, String str) {
            return DOMDeserializer.A0F(str);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/0Tm;)TT; */
    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public abstract Object A0h(AbstractC02470Tm abstractC02470Tm, String str);

    public static final Document A0F(String str) throws IllegalArgumentException {
        try {
            return A00.newDocumentBuilder().parse(new InputSource(new StringReader(str)));
        } catch (Exception e) {
            throw new IllegalArgumentException(AnonymousClass000.A0Q(e.getMessage(), AnonymousClass000.A0X("Failed to parse JSON String as XML: ")), e);
        }
    }

    static {
        DocumentBuilderFactory documentBuilderFactoryNewInstance = DocumentBuilderFactory.newInstance();
        A00 = documentBuilderFactoryNewInstance;
        documentBuilderFactoryNewInstance.setNamespaceAware(true);
    }

    public DOMDeserializer(Class<T> cls) {
        super(cls);
    }
}
