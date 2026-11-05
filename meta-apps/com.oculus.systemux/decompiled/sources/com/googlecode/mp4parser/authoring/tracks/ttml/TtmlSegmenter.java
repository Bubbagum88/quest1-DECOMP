package com.googlecode.mp4parser.authoring.tracks.ttml;

import java.util.ArrayList;
import java.util.List;
import javax.xml.xpath.XPath;
import javax.xml.xpath.XPathConstants;
import javax.xml.xpath.XPathExpression;
import javax.xml.xpath.XPathExpressionException;
import javax.xml.xpath.XPathFactory;
import org.w3c.dom.DOMException;
import org.w3c.dom.Document;
import org.w3c.dom.Element;
import org.w3c.dom.Node;
import org.w3c.dom.NodeList;

/* loaded from: classes2.dex */
public class TtmlSegmenter {
    public static List<Document> split(Document document, int i) throws XPathExpressionException, DOMException {
        XPath xPath;
        XPathExpression xPathExpression;
        int i2 = i * 1000;
        XPath xPathNewXPath = XPathFactory.newInstance().newXPath();
        XPathExpression xPathExpressionCompile = xPathNewXPath.compile("//*[name()='p']");
        ArrayList arrayList = new ArrayList();
        while (true) {
            long size = arrayList.size() * i2;
            long size2 = (arrayList.size() + 1) * i2;
            Document document2 = (Document) document.cloneNode(true);
            NodeList nodeList = (NodeList) xPathExpressionCompile.evaluate(document2, XPathConstants.NODESET);
            int i3 = 0;
            boolean z = false;
            while (i3 < nodeList.getLength()) {
                int i4 = i2;
                Node nodeItem = nodeList.item(i3);
                long startTime = TtmlHelpers.getStartTime(nodeItem);
                long endTime = TtmlHelpers.getEndTime(nodeItem);
                if (startTime >= size || endTime <= size) {
                    xPath = xPathNewXPath;
                    xPathExpression = xPathExpressionCompile;
                } else {
                    xPath = xPathNewXPath;
                    xPathExpression = xPathExpressionCompile;
                    changeTime(nodeItem, "begin", size - startTime);
                    startTime = size;
                }
                if (startTime >= size && startTime < size2 && endTime > size2) {
                    changeTime(nodeItem, "end", size2 - endTime);
                    startTime = size;
                    endTime = size2;
                }
                if (startTime > size2) {
                    z = true;
                }
                if (startTime < size || endTime > size2) {
                    nodeItem.getParentNode().removeChild(nodeItem);
                } else {
                    long j = -size;
                    changeTime(nodeItem, "begin", j);
                    changeTime(nodeItem, "end", j);
                }
                i3++;
                xPathNewXPath = xPath;
                i2 = i4;
                xPathExpressionCompile = xPathExpression;
            }
            trimWhitespace(document2);
            Element element = (Element) xPathNewXPath.compile("/*[name()='tt']/*[name()='body'][1]").evaluate(document2, XPathConstants.NODE);
            String attribute = element.getAttribute("begin");
            String attribute2 = element.getAttribute("end");
            int i5 = i2;
            if (attribute == null || "".equals(attribute)) {
                element.setAttribute("begin", TtmlHelpers.toTimeExpression(size));
            } else {
                changeTime(element, "begin", size);
            }
            if (attribute2 == null || "".equals(attribute2)) {
                element.setAttribute("end", TtmlHelpers.toTimeExpression(size2));
            } else {
                changeTime(element, "end", size2);
            }
            arrayList.add(document2);
            if (!z) {
                return arrayList;
            }
            i2 = i5;
        }
    }

    public static void changeTime(Node node, String str, long j) throws DOMException {
        if (node.getAttributes() == null || node.getAttributes().getNamedItem(str) == null) {
            return;
        }
        String nodeValue = node.getAttributes().getNamedItem(str).getNodeValue();
        long time = TtmlHelpers.toTime(nodeValue) + j;
        node.getAttributes().getNamedItem(str).setNodeValue(TtmlHelpers.toTimeExpression(time, nodeValue.contains(".") ? -1 : ((int) (time - ((time / 1000) * 1000))) / 44));
    }

    public static Document normalizeTimes(Document document) throws XPathExpressionException, DOMException {
        XPath xPathNewXPath = XPathFactory.newInstance().newXPath();
        xPathNewXPath.setNamespaceContext(TtmlHelpers.NAMESPACE_CONTEXT);
        NodeList nodeList = (NodeList) xPathNewXPath.compile("//*[name()='p']").evaluate(document, XPathConstants.NODESET);
        for (int i = 0; i < nodeList.getLength(); i++) {
            pushDown(nodeList.item(i));
        }
        for (int i2 = 0; i2 < nodeList.getLength(); i2++) {
            Node nodeItem = nodeList.item(i2);
            removeAfterPushDown(nodeItem, "begin");
            removeAfterPushDown(nodeItem, "end");
        }
        return document;
    }

    private static void pushDown(Node node) throws DOMException {
        long time = 0;
        Node parentNode = node;
        while (true) {
            parentNode = parentNode.getParentNode();
            if (parentNode == null) {
                break;
            } else if (parentNode.getAttributes() != null && parentNode.getAttributes().getNamedItem("begin") != null) {
                time += TtmlHelpers.toTime(parentNode.getAttributes().getNamedItem("begin").getNodeValue());
            }
        }
        if (node.getAttributes() != null && node.getAttributes().getNamedItem("begin") != null) {
            node.getAttributes().getNamedItem("begin").setNodeValue(TtmlHelpers.toTimeExpression(TtmlHelpers.toTime(node.getAttributes().getNamedItem("begin").getNodeValue()) + time));
        }
        if (node.getAttributes() == null || node.getAttributes().getNamedItem("end") == null) {
            return;
        }
        node.getAttributes().getNamedItem("end").setNodeValue(TtmlHelpers.toTimeExpression(time + TtmlHelpers.toTime(node.getAttributes().getNamedItem("end").getNodeValue())));
    }

    private static void removeAfterPushDown(Node node, String str) throws DOMException {
        while (true) {
            node = node.getParentNode();
            if (node == null) {
                return;
            }
            if (node.getAttributes() != null && node.getAttributes().getNamedItem(str) != null) {
                node.getAttributes().removeNamedItem(str);
            }
        }
    }

    public static void trimWhitespace(Node node) throws DOMException {
        NodeList childNodes = node.getChildNodes();
        for (int i = 0; i < childNodes.getLength(); i++) {
            Node nodeItem = childNodes.item(i);
            if (nodeItem.getNodeType() == 3) {
                nodeItem.setTextContent(nodeItem.getTextContent().trim());
            }
            trimWhitespace(nodeItem);
        }
    }
}
